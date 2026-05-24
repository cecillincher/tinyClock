#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QTimer>
#include <QDateTime>
#include "Clock3DItem.h"
#include <QtQml>


class ClockData : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString currentTime READ currentTime NOTIFY timeChanged)

public:
    ClockData(QObject* parent = nullptr) : QObject(parent)
    {
        QTimer* timer = new QTimer(this);
        connect(timer, &QTimer::timeout, this, &ClockData::update);
        timer->start(1000); // update every second
        update(); // initial update
    }

    QString currentTime() const { return m_time; }

signals:
    void timeChanged();

private slots:
    void update() {
        m_time = QDateTime::currentDateTime().toString("HH:mm:ss");
        emit timeChanged();
    }

private:
    QString m_time;
};

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    ClockData clock;

    qmlRegisterType<Clock3DItem>("Clock3D", 1, 0, "Clock3D");

    QQmlApplicationEngine engine;
    
    engine.rootContext()->setContextProperty("ClockData", &clock);
    engine.load(QUrl(QStringLiteral("qrc:/qml/main.qml")));

    if (engine.rootObjects().isEmpty())
        return -1;

    return app.exec();
}

#include "main.moc"