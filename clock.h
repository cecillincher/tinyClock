#ifndef CLOCK_H
#define CLOCK_H

#include <string>

class Clock {
public:
    Clock() {}
    virtual ~Clock() = default;
    virtual std::string getCurrentTime() const = 0;
    virtual std::string getYear() const = 0;
    virtual std::string getMonth() const = 0;
    virtual std::string getDay() const = 0;
    virtual std::string getHour() const = 0;
    virtual std::string getMinute() const = 0;
    virtual std::string getSecond() const = 0;
    virtual std::string getTime() const = 0;
    //we're not allowed to get days because time is just a figment of our imagination, mannnnnnnnn *sunglasses emoji*
};

#endif // CLOCK_H