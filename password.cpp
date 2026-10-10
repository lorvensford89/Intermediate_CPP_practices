// This is a Login Attempt Program
#include <iostream>
#include <string>

using namespace std;

int main()
{
    // Default password
    string defaultPassword("abc123");
    string userPassword;
    int attempt(0);

    cout << "---- LOGIN SYSTEM ----" << endl;

    while (attempt < 3)
    {
        cout << "Enter the password: ";
        cin >> userPassword;

        if (userPassword == defaultPassword)
        {
            cout << "ACCESS GRANTED!" << endl;
            break;
        }
        else
        {
            attempt++;
            cout << "Wrong password. ";
            if (attempt < 3)
            {
                cout << "Try again." << endl;
            }
        }
    }

    if (attempt == 3)
    {
        cout << "ACCESS DENIED!" << endl;
    }

    return 0;
}
