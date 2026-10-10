#include <iostream>
using namespace std;

double to_farhrenheit(double c)
{
    return c * 1.8 + 32;
}

int main()
{
    double c;

    cout << "Welcome to the temperature converter." << endl;
    cout << "Enter the degree in celcius: ";
    cin >> c;

    while (c < -273.15)
    {
        cout << "Invalid! (Values must be above -273.15): ";
        cin >> c;
    }

    double result(to_farhrenheit(c));

    cout << "====== CELCIUS TO FAHRENHEIT ======" << endl;
    cout << c << char(248) << "C = " << result << char(248) << "F" << endl;
    cout << "===================================" << endl;

    return 0;
}
