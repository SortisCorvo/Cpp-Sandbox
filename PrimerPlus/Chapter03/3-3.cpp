#include <iostream>

const int convert = 60;

int main ()
{
    using namespace std;
    cout << "Enter a latitude in degrees, minutes, and seconds:" << endl;

    int degrees = 0;
    cout << "First, enter the degrees of arc: ";
    cin >> degrees;
    
    int minutes = 0;
    cout << "Next, enter the minutes of arc: ";
    cin >> minutes;

    int seconds = 0;
    cout << "Finally, enter the secounds of arc: ";
    cin >> seconds;

    float arc = 0.0;
    arc = (degrees * convert * convert) + (minutes * convert);
    cout << degrees << " degrees, " << minutes << " minutes, " << seconds << " seconds = " << arc / (convert * convert) << " degrees." << endl;

    return 0;
}