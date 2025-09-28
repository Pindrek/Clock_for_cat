#pragma once

#include "Text.hpp"

class Time{
    chrono::system_clock::time_point now = chrono::system_clock::now();
public:
    Time(Text& text);

    chrono::system_clock::time_point getNow() {return now;}
    void setNow(chrono::system_clock::time_point);
};