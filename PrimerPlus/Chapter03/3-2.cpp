#include <iostream>

const int foot_inch = 12;
const float inch_meter = 0.0254;
const float pound_kg = 2.2;

int main ()
{
    using namespace std;

    cout << "Please enter your weight(pound):______\b\b\b\b\b\b";
    float weight_pound = 0.0;
    cin >> weight_pound;
    cout << "\nPlease enter your height foot:______\b\b\b\b\b\b";
    int height_foot = 0;
    cin >> height_foot;
    cout << "\nPlease enter your height inch:______\b\b\b\b\b\b";
    int height_inch = 0;
    cin >> height_inch;

    float weight = weight_pound / pound_kg;
    float height = ((height_foot * foot_inch) + height_inch) * inch_meter;
    float BMI = weight / (height * height);

    cout << "\nYour BMI is " << BMI << "." << endl;
}