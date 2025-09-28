#include "Text.hpp"

Text::Text() {
    cout << "How long until the cat should be woken up?" << endl
    << "Enter the hour:";
    cin >> timeHour;
    cout << "Enter the minutes:";
    cin >> timeMinute;
    cout << "The cat will be very angry" << endl;
}