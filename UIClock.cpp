// clock.cpp hi
#include "UIClock.h"
#include <QDateTime>

std::string UIClock::getCurrentTime() const {
    // Get the current time here
    QDateTime currentDateTime = QDateTime::currentDateTime();
    return currentDateTime.toString("yyyy-MM-dd HH:mm:ss").toStdString();
}
std::string UIClock::getYear() const {
    QDateTime currentDateTime = QDateTime::currentDateTime();
    return currentDateTime.toString("yyyy").toStdString();
}
std::string UIClock::getMonth() const {
    QDateTime currentDateTime = QDateTime::currentDateTime();
    return currentDateTime.toString("MM").toStdString();
}
std::string UIClock::getDay() const {
    QDateTime currentDateTime = QDateTime::currentDateTime();
    return currentDateTime.toString("dd").toStdString();
}
std::string UIClock::getHour() const {
    QDateTime currentDateTime = QDateTime::currentDateTime();
    return currentDateTime.toString("HH").toStdString();
}
std::string UIClock::getMinute() const {
    QDateTime currentDateTime = QDateTime::currentDateTime();
    return currentDateTime.toString("mm").toStdString();
}
std::string UIClock::getSecond() const {
    QDateTime currentDateTime = QDateTime::currentDateTime();
    return currentDateTime.toString("ss").toStdString();
}
std::string UIClock::getTime() const{
    QDateTime currentDateTime = QDateTime::currentDateTime();
    return currentDateTime.toString("HH:mm:ss").toStdString();
}
