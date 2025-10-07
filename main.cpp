#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include "user.h"
#include "user_repo.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QQmlApplicationEngine engine;
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);
    engine.loadFromModule("the_project", "Main");

    // --------------------------------------------------------------------
    /* Test User & Repo */

    std::string path = "/home/msm/Desktop/2.Technical/6.final-project/the_project/users_data.txt";
    User user{};
    UserRepo repo{path};

    qDebug() << " {repo} " << repo.is_exist();
    qDebug() << " {repo} " << repo.is_empty();

    repo.print_repo();

    user = repo.get_user_by_id("1");

    qDebug() << " {user} " << user.get_id();
    qDebug() << " {user} " << user.get_name();
    qDebug() << " {user} " << user.get_passwd();
    qDebug() << " {user} " << user.get_theme();

    user.set_name("msm");
    user.set_passwd("semoo");
    user.set_theme("cyberpunk");

    repo.update_repo(user);
    repo.print_repo();

    repo.store_repo();
    // --------------------------------------------------------------------

    return app.exec();
}
