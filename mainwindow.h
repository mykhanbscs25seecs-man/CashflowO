#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSqlTableModel> // in order to show table in a good way

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:  // slots for all sidebar buttons
    void on_btnDashBoard_clicked();
    void on_btnAddExpense_clicked();
    void on_btnAddIncome_clicked();

    void on_btnGoals_clicked();
    void on_btnReports_clicked();
    void on_btnAboutUs_clicked();
    void on_btnLogout_clicked();



    void on_btnView_clicked();



    void on_add_button_clicked();

    void on_btnRefresh_clicked();

    void on_btnClear_clicked();

private:
    Ui::MainWindow *ui;
    QSqlTableModel *model;

};

#endif // MAINWINDOW_H
