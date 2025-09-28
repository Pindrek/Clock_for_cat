#pragma once

#include "Includes.hpp"

class Text {
private:
    int timeMinute;
    int timeHour;
    public:
    Text();

    int& GetTimeMinute() {return timeMinute;}
    int& GetTimeHour() {return timeHour;}

    void setTimeMinute(const int& timeMinute) {this->timeMinute = timeMinute;}
    void setTimeHour(const int& timeHour) {this->timeHour = timeHour;}
};