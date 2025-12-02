#include "loginwindow.h"
#include "ui_loginwindow.h"
#include "mainwindow.h"
#include <QMessageBox>
#include <QLineEdit>

loginwindow::loginwindow(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::loginwindow)
{
    ui->setupUi(this);

    ui->txtPassword->setEchoMode(QLineEdit::Password);
}

loginwindow::~loginwindow()
{
    delete ui;
}

void loginwindow::on_btnLogin_clicked()
{
    QString id = ui->txtUserId->text();
    QString pass = ui->txtPassword->text();

    if (id == "admin" && pass == "1234")
    {
        MainWindow *w = new MainWindow();
        w->show();
        this->close();
    }
    else
    {
        QMessageBox::warning(this, "Login Failed", "Invalid ID or Password!");
        ui->txtPassword->clear();
    }
}
