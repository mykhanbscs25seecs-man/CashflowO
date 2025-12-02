/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableView>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout_2;
    QFrame *sidebar;
    QVBoxLayout *verticalLayout;
    QPushButton *btnDashboard;
    QPushButton *btnAddExpense;
    QPushButton *btnAddIncome;
    QPushButton *btnView;
    QPushButton *btnGoals;
    QPushButton *btnReports;
    QPushButton *btnAboutUs;
    QPushButton *btnLogout;
    QFrame *mainContent;
    QVBoxLayout *verticalLayout_2;
    QStackedWidget *stackedMain;
    QWidget *pageDashBoard;
    QWidget *pageAddExpense;
    QLabel *item_name;
    QLineEdit *name;
    QLabel *cost_item;
    QLineEdit *cost;
    QPushButton *add_button;
    QWidget *pageAddIncome;
    QWidget *pageViewTransactions;
    QTableView *tableView;
    QPushButton *btnRefresh;
    QPushButton *btnClear;
    QWidget *pageAboutUs;
    QLabel *title;
    QTextBrowser *textBrowser;
    QWidget *pageGoals;
    QWidget *pageReports;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout_2 = new QHBoxLayout(centralwidget);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        sidebar = new QFrame(centralwidget);
        sidebar->setObjectName("sidebar");
        sidebar->setFrameShape(QFrame::Shape::StyledPanel);
        sidebar->setFrameShadow(QFrame::Shadow::Raised);
        verticalLayout = new QVBoxLayout(sidebar);
        verticalLayout->setObjectName("verticalLayout");
        btnDashboard = new QPushButton(sidebar);
        btnDashboard->setObjectName("btnDashboard");

        verticalLayout->addWidget(btnDashboard);

        btnAddExpense = new QPushButton(sidebar);
        btnAddExpense->setObjectName("btnAddExpense");

        verticalLayout->addWidget(btnAddExpense);

        btnAddIncome = new QPushButton(sidebar);
        btnAddIncome->setObjectName("btnAddIncome");

        verticalLayout->addWidget(btnAddIncome);

        btnView = new QPushButton(sidebar);
        btnView->setObjectName("btnView");

        verticalLayout->addWidget(btnView);

        btnGoals = new QPushButton(sidebar);
        btnGoals->setObjectName("btnGoals");

        verticalLayout->addWidget(btnGoals);

        btnReports = new QPushButton(sidebar);
        btnReports->setObjectName("btnReports");

        verticalLayout->addWidget(btnReports);

        btnAboutUs = new QPushButton(sidebar);
        btnAboutUs->setObjectName("btnAboutUs");

        verticalLayout->addWidget(btnAboutUs);

        btnLogout = new QPushButton(sidebar);
        btnLogout->setObjectName("btnLogout");

        verticalLayout->addWidget(btnLogout);


        horizontalLayout_2->addWidget(sidebar);

        mainContent = new QFrame(centralwidget);
        mainContent->setObjectName("mainContent");
        mainContent->setFrameShape(QFrame::Shape::StyledPanel);
        mainContent->setFrameShadow(QFrame::Shadow::Raised);
        verticalLayout_2 = new QVBoxLayout(mainContent);
        verticalLayout_2->setObjectName("verticalLayout_2");
        stackedMain = new QStackedWidget(mainContent);
        stackedMain->setObjectName("stackedMain");
        pageDashBoard = new QWidget();
        pageDashBoard->setObjectName("pageDashBoard");
        stackedMain->addWidget(pageDashBoard);
        pageAddExpense = new QWidget();
        pageAddExpense->setObjectName("pageAddExpense");
        item_name = new QLabel(pageAddExpense);
        item_name->setObjectName("item_name");
        item_name->setGeometry(QRect(10, 10, 151, 21));
        QFont font;
        font.setPointSize(22);
        font.setBold(true);
        font.setUnderline(false);
        item_name->setFont(font);
        name = new QLineEdit(pageAddExpense);
        name->setObjectName("name");
        name->setGeometry(QRect(10, 40, 201, 41));
        cost_item = new QLabel(pageAddExpense);
        cost_item->setObjectName("cost_item");
        cost_item->setGeometry(QRect(10, 90, 151, 21));
        cost_item->setFont(font);
        cost = new QLineEdit(pageAddExpense);
        cost->setObjectName("cost");
        cost->setGeometry(QRect(10, 130, 201, 41));
        add_button = new QPushButton(pageAddExpense);
        add_button->setObjectName("add_button");
        add_button->setGeometry(QRect(10, 180, 81, 71));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Source Code Pro")});
        font1.setPointSize(18);
        font1.setBold(true);
        font1.setItalic(true);
        add_button->setFont(font1);
        stackedMain->addWidget(pageAddExpense);
        pageAddIncome = new QWidget();
        pageAddIncome->setObjectName("pageAddIncome");
        stackedMain->addWidget(pageAddIncome);
        pageViewTransactions = new QWidget();
        pageViewTransactions->setObjectName("pageViewTransactions");
        tableView = new QTableView(pageViewTransactions);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(5, 0, 391, 391));
        btnRefresh = new QPushButton(pageViewTransactions);
        btnRefresh->setObjectName("btnRefresh");
        btnRefresh->setGeometry(QRect(0, 410, 91, 71));
        btnRefresh->setFont(font1);
        btnClear = new QPushButton(pageViewTransactions);
        btnClear->setObjectName("btnClear");
        btnClear->setGeometry(QRect(130, 410, 131, 71));
        btnClear->setFont(font1);
        stackedMain->addWidget(pageViewTransactions);
        pageAboutUs = new QWidget();
        pageAboutUs->setObjectName("pageAboutUs");
        title = new QLabel(pageAboutUs);
        title->setObjectName("title");
        title->setGeometry(QRect(0, -10, 371, 71));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Segoe UI Variable")});
        font2.setPointSize(28);
        font2.setBold(true);
        title->setFont(font2);
        textBrowser = new QTextBrowser(pageAboutUs);
        textBrowser->setObjectName("textBrowser");
        textBrowser->setGeometry(QRect(0, 60, 531, 451));
        stackedMain->addWidget(pageAboutUs);
        pageGoals = new QWidget();
        pageGoals->setObjectName("pageGoals");
        stackedMain->addWidget(pageGoals);
        pageReports = new QWidget();
        pageReports->setObjectName("pageReports");
        stackedMain->addWidget(pageReports);

        verticalLayout_2->addWidget(stackedMain);


        horizontalLayout_2->addWidget(mainContent);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        btnDashboard->setText(QCoreApplication::translate("MainWindow", "DashBoard", nullptr));
        btnAddExpense->setText(QCoreApplication::translate("MainWindow", "Add Expense", nullptr));
        btnAddIncome->setText(QCoreApplication::translate("MainWindow", "Add Income", nullptr));
        btnView->setText(QCoreApplication::translate("MainWindow", "View Details", nullptr));
        btnGoals->setText(QCoreApplication::translate("MainWindow", "Goals", nullptr));
        btnReports->setText(QCoreApplication::translate("MainWindow", "Reports", nullptr));
        btnAboutUs->setText(QCoreApplication::translate("MainWindow", "About us", nullptr));
        btnLogout->setText(QCoreApplication::translate("MainWindow", "Logout", nullptr));
        item_name->setText(QCoreApplication::translate("MainWindow", "Item name:", nullptr));
        cost_item->setText(QCoreApplication::translate("MainWindow", "Cost:", nullptr));
        add_button->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        btnRefresh->setText(QCoreApplication::translate("MainWindow", "Refresh", nullptr));
        btnClear->setText(QCoreApplication::translate("MainWindow", "Clear Data", nullptr));
        title->setText(QCoreApplication::translate("MainWindow", "About the Cashflow:", nullptr));
        textBrowser->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Segoe UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:18pt;\">Whether you are a student, employee or some business owner, managing the finance and keeping record of it is always been an issue. So here is what you need the </span><span style=\" font-size:18pt; font-weight:700;\">Cashflow App</span><span style=\" font-size:18pt;\"> that takes responsibility of your finances for only you.</span></p>\n"
"<p style=\" margin-top:0px; m"
                        "argin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:18pt;\">You can add your expense in secure Cashflow database and keep track of thousands of your records so you can know how much you are spending and where you are spending.<br />Moreover it is your personal financial assistant that throws advices based on your income so you never lose track and can do </span><span style=\" font-size:18pt; font-weight:700; font-style:italic;\">successful savings!</span><span style=\" font-size:18pt;\"><br />Finally with generate report feature you will be able to visualize all the necessary details of your financial data with the help of charts and graphs. <br />Remember:<br />Better Finances = Better Life<br /><br />Regards:<br />The Cashflow Team<br /><br />Your finances, our responsibility.</span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
