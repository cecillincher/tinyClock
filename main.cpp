#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QTimer>
#include <QDateTime>
#include "Clock3DItem.h"
#include <QtQml>
#include "UIClock.h"

class ClockData : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString currentTime READ currentTime NOTIFY timeChanged)

public:
    ClockData(Clock &clock, QObject *parent = nullptr)
        : QObject(parent), m_clock(clock)
    {
        QTimer *timer = new QTimer(this);
        connect(timer, &QTimer::timeout, this, &ClockData::update);
        timer->start(1000); // update every second
        update();           // initial update
    }

    QString currentTime() const { return m_time; }

signals:
    void timeChanged();

private slots:
    void update()
    {
        //m_time = QDateTime::currentDateTime().toString("HH:mm:ss");
        m_time = QString::fromStdString(m_clock.getTime());
        emit timeChanged();
    }

private:
    QString m_time;
    Clock &m_clock;
};

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    UIClock clockyClock;
    ClockData clock(clockyClock);

    qmlRegisterType<Clock3DItem>("Clock3D", 1, 0, "Clock3D");

    QQmlApplicationEngine engine;

    engine.rootContext()->setContextProperty("clockBridge", &clock);
    engine.load(QUrl(QStringLiteral("qrc:/qml/main.qml")));

    if (engine.rootObjects().isEmpty())
        return -1;

    return app.exec();
}

#include "main.moc"