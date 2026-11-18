#pragma once
#include "clock.h"
class UIClock : public Clock{
public:
    std::string getCurrentTime() const override;
    std::string getYear() const  override;
    std::string getMonth() const override;
    std::string getDay() const override;
    std::string getHour() const override;
    std::string getMinute() const override;
    std::string getSecond() const override;
    std::string getTime() const override; //gets the whole time string. otherwise a pain to get each bit of it from function returns
};