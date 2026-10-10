#include <iostream>
using namespace std;

int main()
{
    double num1, num2;
    double result;
    char cal_operator;
    cout << "=======SIMPLE CALCULATOR=======" << endl;

    cout << "Enter the first number: ";
    cin >> num1;
    
    do
    {
        cout << "Operator(+, -, *, /): ";
        cin >> cal_operator;
    } while (cal_operator != '+' && cal_operator != '-' && cal_operator != '*' && cal_operator != '/');

    cout << "Enter the second number: ";
    cin >> num2;

    if (cal_operator == '+')
    {
        result = num1 + num2;
    }
    else if (cal_operator == '-')
    {
        result = num1 - num2;
    }
    else if (cal_operator == '*')
    {
        result = num1 * num2;
    }
    else if (cal_operator == '/')
    {
        if (num2 == 0)
        {
            cout << "Cannot divid by 0!" << endl;
            return 0;
        }
        else
        {
            result = num1 / num2;
        }
    }

    cout << "===========================" << endl;
    cout << num1 << " " << cal_operator << " " << num2 << " = " << result << endl;
    cout << "===========================" << endl;

    return 0;
}
