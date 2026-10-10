#include <iostream>
using namespace std;

int main(int argc, const char *argv[])
{

    cout << "What it the value of pi ? " << endl;
    double pi_user(-1); // Variable for a real number
    cin >> pi_user;     // The user input is in the created variable

    cin.ignore();

    cout << "What is your name ? " << endl;
    string name_user("without name"); // Variable for a sequence of strings
    getline(cin, name_user);          // The line of all the user input in the created variable

    cout << "Your name is " << name_user << " and you think that pi is ";
    cout << pi_user << "." << endl;

    return 0;
}

