/********************************************************************************
** Form generated from reading UI file 'loginwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINWINDOW_H
#define UI_LOGINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_loginwindow
{
public:
    QVBoxLayout *verticalLayout_3;
    QWidget *widget;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QLabel *labelUserId;
    QLineEdit *txtUserId;
    QLabel *labelPassword;
    QLineEdit *txtPassword;
    QPushButton *btnLogin;
    QLabel *lblerror;

    void setupUi(QWidget *loginwindow)
    {
        if (loginwindow->objectName().isEmpty())
            loginwindow->setObjectName("loginwindow");
        loginwindow->resize(439, 300);
        verticalLayout_3 = new QVBoxLayout(loginwindow);
        verticalLayout_3->setObjectName("verticalLayout_3");
        widget = new QWidget(loginwindow);
        widget->setObjectName("widget");
        verticalLayout_2 = new QVBoxLayout(widget);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        labelUserId = new QLabel(widget);
        labelUserId->setObjectName("labelUserId");
        labelUserId->setMinimumSize(QSize(100, 20));

        verticalLayout->addWidget(labelUserId);

        txtUserId = new QLineEdit(widget);
        txtUserId->setObjectName("txtUserId");
        txtUserId->setMinimumSize(QSize(200, 30));

        verticalLayout->addWidget(txtUserId);

        labelPassword = new QLabel(widget);
        labelPassword->setObjectName("labelPassword");
        labelPassword->setMinimumSize(QSize(100, 20));

        verticalLayout->addWidget(labelPassword);

        txtPassword = new QLineEdit(widget);
        txtPassword->setObjectName("txtPassword");
        txtPassword->setMinimumSize(QSize(200, 30));

        verticalLayout->addWidget(txtPassword);

        btnLogin = new QPushButton(widget);
        btnLogin->setObjectName("btnLogin");
        btnLogin->setMinimumSize(QSize(100, 30));

        verticalLayout->addWidget(btnLogin);

        lblerror = new QLabel(widget);
        lblerror->setObjectName("lblerror");
        lblerror->setMinimumSize(QSize(100, 20));

        verticalLayout->addWidget(lblerror);


        verticalLayout_2->addLayout(verticalLayout);


        verticalLayout_3->addWidget(widget);


        retranslateUi(loginwindow);

        QMetaObject::connectSlotsByName(loginwindow);
    } // setupUi

    void retranslateUi(QWidget *loginwindow)
    {
        loginwindow->setWindowTitle(QCoreApplication::translate("loginwindow", "Form", nullptr));
        labelUserId->setText(QCoreApplication::translate("loginwindow", "User ID: ", nullptr));
        txtUserId->setText(QString());
        txtUserId->setPlaceholderText(QCoreApplication::translate("loginwindow", "       Enter User ID", nullptr));
        labelPassword->setText(QCoreApplication::translate("loginwindow", "Password:", nullptr));
        txtPassword->setPlaceholderText(QCoreApplication::translate("loginwindow", "         Password", nullptr));
        btnLogin->setText(QCoreApplication::translate("loginwindow", "LOGIN", nullptr));
        lblerror->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class loginwindow: public Ui_loginwindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINWINDOW_H
