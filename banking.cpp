#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <iomanip>
#include <sstream>
#include <conio.h>

using namespace std;

double get_Double(const string &prompt);
void show_balance(double balance);
double deposit();
double withdraw(double balance);
void history_transactions(vector<string> &history, const string &operation, double amount);
void show_history(vector<string> &history);

int main() {

    char character;
    double balance = 0;
    vector<string> history;

    do {

        system("cls");

        cout << endl << endl;
        cout << "\t\t\t\t----------------------------------------------" << endl;
        cout << "\t\t\t\t              WELCOME TO EL - BANK" << endl;
        cout << "\t\t\t\t----------------------------------------------" << endl;
        cout << endl;
        cout << "\t\t\t\t\t\t1 - BALANCE" << endl;
        cout << "\t\t\t\t\t\t2 - DEPOSIT" << endl;
        cout << "\t\t\t\t\t\t3 - WITHDRAW" << endl;
        cout << "\t\t\t\t\t\t4 - HISTORY" << endl << endl;
        cout << "\t\t\t\t----------------------------------------------" << endl;
        cout << endl << "\t\t\t\tESC - To exit >> ";

        character = _getch();
        system("cls");

        switch(character) {
            case '1': {
                show_balance(balance);
                break;
            }
            case '2': {
                double amount = deposit();
                balance += amount;
                history_transactions(history, "\t\t\t\tDeposit      : ", amount);
                show_balance(balance);
                break;
            }
            case '3': {
                double amount = withdraw(balance);
                balance -= amount;
                history_transactions(history, "\t\t\t\tWithdraw     : ", amount);
                show_balance(balance);
                break;
            }
            case '4': {
                show_history(history);
                break;
            }
        }

        if (character != 27){
            cout << endl << endl;
            cout << "\t\t\t\tPress any key to go back to the menu >> ";
            _getch();
        }

    } while (character != 27);
    cout << endl << endl;
    cout << endl << endl << "\t\t\t\t            GOODBYE!" << endl;
    cout << endl;
    cout << "\t\t\t\tThank you for using our services." << endl << endl;

    return 0;
}

// Input checking number
double get_Double(const string &prompt){
    double number;
    cout << "\t\t\t\t" << prompt;

    while(true) {
        cin >> number;
        if (cin.fail()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\t\t\t\tInvalid input. Enter a number." << endl;
            cout << endl;
            cout << "\t\t\t\t" << prompt;
        } else {
            break;
        }
    }
    return number;
}

// To show user balance
void show_balance(double balance) {
    cout << fixed << setprecision(2);
    cout << endl << endl;
    cout << "\t\t\t\t----------------------------------------------" << endl;
    cout << endl << endl;
    cout << "\t\t\t\tBALANCE: $ " << balance << endl << endl;
    cout << "\t\t\t\t----------------------------------------------" << endl;
}

// To deposit money
double deposit() {
    double amount = 0;
    cout << endl << endl;
    amount = get_Double("Enter value to be deposited: $ ");

    if (amount < 0){
        cout << endl << "\t\t\t\tInvalid amount!" << endl;
        return 0;
    } else {
        return amount;
    }
        
}

// To withdraw money
double withdraw(double balance) {
    double amount = 0;
    cout << endl << endl;
    amount = get_Double("Enter amount to be withdrawn: $ ");

    if (amount < 0){
        cout << endl << "\t\t\t\tInvalid amount!" << endl;
        return 0;
    } else if (amount > balance) {
        cout << endl << "\t\t\t\tInsufficient amount!" << endl;
        return 0;
    } else {
        return amount;
    }
}

// 1 - Record transaction
void history_transactions(vector<string> &history, const string &operation, double amount) {
    stringstream ss;
    ss << operation << fixed << setprecision(2)  << " $ " << amount;
    history.push_back(ss.str());
}

// 2 - Show history
void show_history(vector<string> &history) {
    if (history.empty()){
        cout << endl << endl << "\t\t\t\tNo transactions yet." << endl;
        return;
    } else {
        cout << "\t\t\t\t----------------------------------------------" << endl;
        cout << endl << endl << "\t\t\t\tTransaction history: " << endl << endl;
        for (string &entry : history)
            cout << entry << endl;
        cout << endl << "\t\t\t\t----------------------------------------------" << endl;
    }
}
