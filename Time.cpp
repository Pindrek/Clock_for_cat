#include "Time.hpp"

#include <thread>

Time::Time(Text& text) {
    auto TimeAlarm = now + chrono::hours(text.GetTimeHour());
    TimeAlarm = TimeAlarm + chrono::minutes(text.GetTimeMinute());
    this_thread::sleep_until(TimeAlarm);
    cout << endl << "Kitten, its time to wake up" << endl;
};