#include <iostream>

const int hours = 12;
const int minutes = 60;
const int seconds = 60;

int main ()
{
    using namespace std;

    long long second = 0;
    cout << "Enter the number of seconds: ";
    cin >> second;
    cout << "\n" << second << " seconds = ";

    int days = second / (seconds * minutes * hours);
    second = second % (seconds * minutes * hours);

    int hour = second / (minutes * seconds);
    second = second % (minutes * seconds);

    int minute = second / minutes;
    second = second % minutes;

    cout << days << " days, " << hour << " hours, " << minute << " minutes, " << second << " seconds." << endl;

    return 0;
}