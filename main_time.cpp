#include <iostream>
using namespace std;

#include "time.h"

class Time {
private:
    int hours;
    int minutes;
    int seconds;

public:
    Time() : hours(0), minutes(0), seconds(0) {}

    void setTime(int h, int m, int s) {
        // Validate and set hours (0-23)
        if (h >= 0 && h <= 23) {
            hours = h;
        } else {
            hours = 0;
            cout << "Invalid hour! Setting to 0." << endl;
        }

        // Validate and set minutes (0-59)
        if (m >= 0 && m <= 59) {
            minutes = m;
        } else {
            minutes = 0;
            cout << "Invalid minute! Setting to 0." << endl;
        }

        // Validate and set seconds (0-59)
        if (s >= 0 && s <= 59) {
            seconds = s;
        } else {
            seconds = 0;
            cout << "Invalid second! Setting to 0." << endl;
        }
    }

    void printTime() {
        // Format output with leading zeros
        cout << (hours < 10 ? "0" : "") << hours << ":"
             << (minutes < 10 ? "0" : "") << minutes << ":"
             << (seconds < 10 ? "0" : "") << seconds;
    }
};

int main()
{
    Time lunchTime;
    Time dinnerTime;

    // Valid time
    lunchTime.setTime(12, 30, 20);

    // Invalid time
    dinnerTime.setTime(30, 70, 80);

    cout << "Will eat lunch at " << endl;
    lunchTime.printTime();
    cout << endl;

    cout << "Will eat dinner at " << endl;
    dinnerTime.printTime();
    cout << endl;

    return 0;
}