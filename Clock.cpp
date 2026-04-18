#include "Clock.h"
#include <iostream>

using namespace std;

Clock::Clock() {
    hours = 0;
    minutes = 0;
    seconds = 0;
}

Clock::Clock(int h, int m, int s) {
    setTime(h, m, s);
}

void Clock::setTime(int h, int m, int s) {
    hours = (h >= 0 && h < 24) ? h : 0;
    minutes = (m >= 0 && m < 60) ? m : 0;
    seconds = (s >= 0 && s < 60) ? s : 0;
}

void Clock::addHour() {
    hours = (hours + 1) % 24;
}

void Clock::addMinute() {
    minutes++;
    if (minutes >= 60) {
        minutes = 0;
        addHour();
    }
}

void Clock::addSecond() {
    seconds++;
    if (seconds >= 60) {
        seconds = 0;
        addMinute();
    }
}

string Clock::formatTwoDigits(int value) const {
    if (value < 10) return "0" + to_string(value);
    return to_string(value);
}

string Clock::get24HourTime() const {
    return formatTwoDigits(hours) + ":" +
        formatTwoDigits(minutes) + ":" +
        formatTwoDigits(seconds);
}

string Clock::get12HourTime() const {
    int displayHour = hours;
    string period = "AM";

    if (hours == 0) {
        displayHour = 12;
    }
    else if (hours == 12) {
        period = "PM";
    }
    else if (hours > 12) {
        displayHour = hours - 12;
        period = "PM";
    }

    return formatTwoDigits(displayHour) + ":" +
        formatTwoDigits(minutes) + ":" +
        formatTwoDigits(seconds) + " " + period;
}

void Clock::displayClocks() const {
    cout << "**************************     **************************" << endl;
    cout << "*      12-Hour Clock     *     *      24-Hour Clock     *" << endl;
    cout << "*      " << get12HourTime() << "      *     *        " << get24HourTime() << "        *" << endl;
    cout << "**************************     **************************" << endl;
}
