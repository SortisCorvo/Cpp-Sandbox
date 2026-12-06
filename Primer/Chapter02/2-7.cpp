#include <iostream>
using namespace std;

void times (int n, int i);

int main ()
{
    cout << "Enter the number of hours: ";
    int hours;
    cin >> hours;
    cout << "Enter the number of minutes: ";
    int minutes;
    cin >> minutes;
    times (hours, minutes);
}

void times (int n, int i)
{
    cout << "Time: " << n << ":" << i << endl;
}