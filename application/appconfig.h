#ifndef APPCONFIG_H
#define APPCONFIG_H

#include <QByteArray>
#include <QCoreApplication>
#include <QDir>
#include <QProcessEnvironment>
#include <QStandardPaths>
#include <QString>

// Configuration lue dans les variables d'environnement (voir .env.example).
// Aucun mot de passe ni clé d'API ne doit être écrit dans le code.
namespace AppConfig {

inline QString value(const char *name, const QString &defaultValue = QString())
{
    return QProcessEnvironment::systemEnvironment().value(QString::fromLatin1(name), defaultValue);
}

inline QString dbName()          { return value("FLEXIVERSE_DB_NAME", "flexiverse"); }
inline QString dbUser()          { return value("FLEXIVERSE_DB_USER"); }
inline QString dbPassword()      { return value("FLEXIVERSE_DB_PASSWORD"); }
inline QByteArray rapidApiKey()  { return value("RAPIDAPI_KEY").toUtf8(); }
inline QString twilioSid()       { return value("TWILIO_ACCOUNT_SID"); }
inline QString twilioToken()     { return value("TWILIO_AUTH_TOKEN"); }
inline QString twilioFrom()      { return value("TWILIO_FROM"); }
inline QString smsRecipient()    { return value("FLEXIVERSE_SMS_TO"); }
inline QString mailSenderName()  { return value("FLEXIVERSE_MAIL_NAME", "FlexiVerse"); }
inline QString mailReplyTo()     { return value("FLEXIVERSE_MAIL_REPLY_TO"); }

// Historiques et images temporaires : dossier "data" à côté de l'exécutable.
inline QString dataPath(const QString &fileName)
{
    QDir dir(QCoreApplication::applicationDirPath() + "/data");
    dir.mkpath(".");
    return dir.filePath(fileName);
}

inline QString desktopPath(const QString &fileName)
{
    return QDir(QStandardPaths::writableLocation(QStandardPaths::DesktopLocation)).filePath(fileName);
}

} // namespace AppConfig

#endif // APPCONFIG_H
