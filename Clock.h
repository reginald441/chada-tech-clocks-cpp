#pragma once
#include <string>

using namespace std;

class Clock {
private:
    int hours;
    int minutes;
    int seconds;

public:
    Clock();
    Clock(int h, int m, int s);

    void setTime(int h, int m, int s);

    void addHour();
    void addMinute();
    void addSecond();

    string get12HourTime() const;
    string get24HourTime() const;

    void displayClocks() const;

private:
    string formatTwoDigits(int value) const;
};
