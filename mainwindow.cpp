#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QApplication>  // needed for logout (qApp)
#include <QtSql> // use for sql operations
#include <QMessageBox> // user to print success or warnings on ui
#include <QDate> // use to calculate date
#include <QSqlQuery> // for sql operations


MainWindow::MainWindow(QWidget *parent) //constructor
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , model(nullptr)
{
    ui->setupUi(this);

    // Show Dashboard page by default
    ui->stackedMain->setCurrentWidget(ui->pageDashBoard);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// ----------------- Sidebar button slots -----------------

void MainWindow::on_btnDashBoard_clicked()
{
    ui->stackedMain->setCurrentWidget(ui->pageDashBoard);
}

void MainWindow::on_btnAddExpense_clicked()
{
    ui->stackedMain->setCurrentWidget(ui->pageAddExpense);
}

void MainWindow::on_btnAddIncome_clicked()
{
    ui->stackedMain->setCurrentWidget(ui->pageAddIncome);
}


void MainWindow::on_btnGoals_clicked()
{
    ui->stackedMain->setCurrentWidget(ui->pageGoals);
}

void MainWindow::on_btnReports_clicked()
{
    ui->stackedMain->setCurrentWidget(ui->pageReports);
}

void MainWindow::on_btnAboutUs_clicked()
{
    ui->stackedMain->setCurrentWidget(ui->pageAboutUs);
}

void MainWindow::on_btnLogout_clicked()
{
    qApp->quit(); // exits the application
}

void MainWindow::on_btnView_clicked()
{
     ui->stackedMain->setCurrentWidget(ui->pageViewTransactions);
}





void MainWindow::on_add_button_clicked()
{
    //fetching values from the user
    QString name = ui->name->text();
    double cost = ui->cost->text().toDouble();

    //calculating date
    QDate date = QDate::currentDate();

    // D. Prepare the Query using 'Binding' (Safe method)
    QSqlQuery query;
    query.prepare("INSERT INTO products (name, cost, date) "
                  "VALUES (:Name, :Cost, :Date)");

    // E. Bind the values to the placeholders
    query.bindValue(":Name", name);
    query.bindValue(":Cost", cost);
    query.bindValue(":Date", date);

    // F. Execute and check functionality
    if (query.exec()) {
        QMessageBox::information(this, "Success", "Data saved successfully!");

        // Clear the fields for the next entry
        ui->name->clear();
        ui->cost->clear();
    } else {
        QMessageBox::critical(this, "Error", "Failed to save data: " + query.lastError().text());
    }

}

//Button to referesh details
void MainWindow::on_btnRefresh_clicked()
{
    // 1. Initialize the model if it hasn't been already
    //    (We use 'new' to create it on the heap)
    if(model == nullptr) {
        model = new QSqlTableModel(this);
    }

    // 2. Point the model to "products" table
    model->setTable("products");

    // 3. Fetch the data
    model->select();

    // 4. Connect the Model to the View (The UI Table)
    ui->tableView->setModel(model);

    // --- MAKING IT LOOK NEAT ---

    // A. Rename Headers (0=id, 1=name, 2=cost, 3=date)
    model->setHeaderData(1, Qt::Horizontal, "Item Name");
    model->setHeaderData(2, Qt::Horizontal, "Cost");
    model->setHeaderData(3, Qt::Horizontal, "Date Added");

    // B. Hide the ID column (Users don't need to see technical IDs)
    ui->tableView->hideColumn(0);

    // C. Stretch columns to fill the width of the table
    ui->tableView->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    // D. Enable alternating row colors (White/Grey stripes)
    ui->tableView->setAlternatingRowColors(true);

    // E. Make it Read-Only (Optional - remove if you want them to edit directly)
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);

    // F. Select whole rows instead of single cells
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
}

//Button to clear data
void MainWindow::on_btnClear_clicked()
{
    // 1. Safety Check: Ask the user for confirmation
    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Delete All Data",
                                  "Are you sure you want to delete ALL records?\nThis action cannot be undone.",
                                  QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {

        // 2. Execute the Delete Query
        QSqlQuery query;
        if (query.exec("DELETE FROM products")) {

            // 3. Reset the Auto-Increment ID (Optional)
            // This ensures the next item starts at ID 1 again
            query.exec("DELETE FROM sqlite_sequence WHERE name='products'");

            QMessageBox::information(this, "Success", "All records have been deleted.");

            // 4. Refresh the Table View to show it is empty
            if (model != nullptr) {
                model->select();
            }

        } else {
            QMessageBox::critical(this, "Error", "Failed to delete: " + query.lastError().text());
        }
    }
}

