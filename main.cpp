#include "loginwindow.h"
#include <QApplication>
#include <QFile>
#include <QtSql/QSqlDatabase>
#include <QtSql>
#include <QDebug>


int main(int argc, char *argv[])
{
    QApplication a(argc, argv);


    //Connecting the database:
    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");

    //use to create database inside build directory
    db.setDatabaseName("fin");

    //Checking whether database creation is successful ?
    if (!db.open()) {
        qDebug() << "Error: connection with database failed";
        qDebug() << db.lastError().text();
    }
    else {
        qDebug() << "Database: connection ok";
    }

    //Creating Table
    QSqlQuery query;
    if(query.exec("CREATE TABLE IF NOT EXISTS products(id INTEGER primary key autoincrement,"
                   "name text, cost double, date text)"))
    {
        qDebug() << "Table already exists";
    }





    //Styling
    QFile style(":/appstyle.qss");
    if (style.open(QFile::ReadOnly)) {
        QString css = style.readAll();
        a.setStyleSheet(css);
    }
    loginwindow w;
    w.show();
    return a.exec();
}
