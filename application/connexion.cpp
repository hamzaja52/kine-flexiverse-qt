#include "connexion.h"
#include "appconfig.h"
#include <QMessageBox>
Connection::Connection()
{




}
bool Connection::createconnect() {
bool test=false;
db = QSqlDatabase::addDatabase("QODBC");
db.setDatabaseName(AppConfig::dbName());
db.setUserName(AppConfig::dbUser());
db.setPassword(AppConfig::dbPassword());
if(db.open())
        test= true;



        return test;
    }
QSqlDatabase Connection::get_db()
{
    return db;
}

