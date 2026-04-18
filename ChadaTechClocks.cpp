/*
 * Name: Reginald Kargbo
 * Course: CS 210
 * Project: Chada Tech Clocks
 * Date: March 18, 2026
 * Description:
 * This program simulates a dual clock system displaying both 12-hour and 24-hour formats.
 * Users can input an initial time and adjust the clock using a menu-driven interface.
 */

#include <iostream>
#include "Clock.h"

using namespace std;

void displayMenu() {
    cout << endl;
    cout << "*************************" << endl;
    cout << "* 1 - Add One Hour      *" << endl;
    cout << "* 2 - Add One Minute    *" << endl;
    cout << "* 3 - Add One Second    *" << endl;
    cout << "* 4 - Exit Program      *" << endl;
    cout << "*************************" << endl;
    cout << "Enter your choice: ";
}

int main() {
    int hour, minute, second;
    int choice = 0;

    Clock myClock;

    cout << "Enter initial hour (0-23): ";
    cin >> hour;
    cout << "Enter initial minute (0-59): ";
    cin >> minute;
    cout << "Enter initial second (0-59): ";
    cin >> second;

    myClock.setTime(hour, minute, second);

    while (choice != 4) {
        myClock.displayClocks();
        displayMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            myClock.addHour();
            break;
        case 2:
            myClock.addMinute();
            break;
        case 3:
            myClock.addSecond();
            break;
        case 4:
            cout << "Exiting program..." << endl;
            break;
        default:
            cout << "Invalid choice. Try again." << endl;
        }
    }

    return 0;
}
