#include <iostream>
using namespace std;

void check_guessing(int user_guess, int target)
{
    if (user_guess > target)
    {
        cout << "Too high!" << endl;
    }
    else if (user_guess < target)
    {
        cout << "Too low!" << endl;
    }
}

int play_guessing_game(int target)
{
    int user_guess;
    int attempt(0);

    cout << "==== Guessing Number Game ====" << endl;
    cout << "Enter your the guessing number: ";
    cin >> user_guess;
    attempt++;

    while (user_guess != target)
    {
        check_guessing(user_guess, target);
        cout << "Enter the guessing number: ";
        cin >> user_guess;
        attempt++;
    }
    return attempt;
}

int main()
{
    int guessing(33);
    int attempts = play_guessing_game(guessing);

    cout << "---------------------------------" << endl;
    cout << "CONGRATULATIONS! YOU HAVE WON!\n";
    cout << "After " << attempts << " attempt(s).\n";

    cout << "---------------------------------" << endl;

    return 0;
}
