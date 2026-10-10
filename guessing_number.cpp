#include <iostream>
using namespace std;

int main()
{
    int guessing(33);
    int user_guess;
    int attempt(0);

    cout << "Welcome to the Guessing Number Game" << endl;
    cout << "Enter the guessing number: ";
    cin >> user_guess;
    attempt++;

    while (user_guess != guessing)
    {
        if (user_guess > guessing)
        {
            cout << "Too high!" << endl;
            cout << "Enter the guessing number: ";
        }
        else
        {
            cout << "Too low!" << endl;
            cout << "Enter the guessing number: ";
        }

        cin >> user_guess;
        attempt++;
    }

    cout << "Congratulations. You have won." << endl;
    cout << attempt << " attempts." << endl;
    

    return 0;
}

