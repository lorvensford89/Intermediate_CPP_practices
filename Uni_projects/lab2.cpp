#include <iostream>
#include <string>
#include <limits>

using namespace std;

double get_Double(string prompt)
{
    double number;
    cout << "\t\t" << prompt;

    while (true)
    {
        cin >> number;
        if(cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\t\t\tInvalid input! Enter a number." << endl;
            cout << endl;
            cout << "\t\t" << prompt;
        } 
        else 
        {
            break;
        }
    }
    return number;
}

int main() {

    cout << endl
         << endl;
    cout << "\t\t===========================================================" << endl;
    cout << "\t\tTask2.2" << endl;
    cout << endl;
    cout << "\t\tGiven variables: A1, A2, A3" << endl;
    cout << "\t\tUser-defined variables: C, D" << endl;
    cout << "\t\tCheck whether A1, A2 or A3 lies within the range [C; D]" << endl;
    cout << endl;
    cout << "\t\t===========================================================" << endl;
    cout << "\t\tSTUDENT         : LORVENSFOR LOUIS" << endl;
    cout << "\t\tGROUP           : 1бИВТн1" << endl;
    cout << "\t\t===========================================================" << endl;
    cout << endl;

    // Solutions
    double A1, A2, A3;
    double C, B;

    cout << "\t\tEnter value for three numbers: " << endl;

    A1 = get_Double("A1 = ");
    A2 = get_Double("A2 = ");
    A3 = get_Double("A3 = ");

    cout << endl
         << "\t\tEnter value for a range: " << endl;

    C = get_Double("C = ");
    do {
        cout << "\t\tB should be greater than C!" << endl;
        B = get_Double("B = ");
    } while (B < C);

    cout << endl;
    cout << "\t\t\t-------------- RESULT OF THE CHECK --------------" << endl;
    if (A1 >= C && A1 <= B)
        cout << "\t\t\tA1 lies within the range [" << C << "; " << B << "]" << endl;
    else
        cout << "\t\t\tA1 doesn't lie within the range [" << C << "; " << B << "]" << endl;

    if (A2 >= C && A2 <= B)
         cout << "\t\t\tA2 lies within the range [" << C << "; " << B << "]" << endl;
    else
        cout << "\t\t\tA2 doesn't lie within the range [" << C << "; " << B << "]" << endl;

    if (A3 >= C && A3 <= B)
        cout << "\t\t\tA3 lies within the range [" << C << "; " << B << "]" << endl;
    else
        cout << "\t\t\tA3 doesn't lie withing the range [" << C << "; " << B << "]" << endl;

    cout << "\t\t\t-------------------------------------------------" << endl;

    cout << endl;
    cout << "\t\t===========================================================" << endl;
    

    return 0;
}
