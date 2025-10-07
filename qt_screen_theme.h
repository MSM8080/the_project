#ifndef QT_SCREEN_THEME_H
#define QT_SCREEN_THEME_H

#include <QObject>
#include <QQmlEngine>

class QtScreenTheme : public QObject
{
    Q_OBJECT
    QML_ELEMENT
    QML_SINGLETON
public:
    explicit QtScreenTheme(QObject *parent = nullptr);

signals:

};

#endif // QT_SCREEN_THEME_H
