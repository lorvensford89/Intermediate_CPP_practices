#include <iostream>
#include <limits>
#include <conio.h>
#include <string>

using namespace std;

bool AskYesNo(const string& prompt) {
    char ch;

    while (true) {
        cout << endl;
        PrintFittedBG(prompt, C_YELLOW, C_BLUE);
        ch = _getch();
        cout << ch << endl;

        if (ch == 'Y' || ch == 'y')
            return true;
        else if (ch == 'N' || ch == 'n')
            return false;
        else {
            SetColor(C_RED, C_BLACK);
            cout << "\t\tInvalid input! Press Y (Yes) or N (No)." << endl;
            SetColor(C_LIGHT_WHITE, C_BLACK);
        }
    }
}

// This is color text and back ground function

void SetColor(int text, int background) {
    HANDLE Hconsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, (background << 4) | text);
}

// You may put these in a header file or in the source file
#define C_BLACK         0
#define C_BLUE          1
#define C_GREEN         2
#define C_CYAN          3
#define C_RED           4
#define C_MAGENTA       5
#define C_BROWN         6
#define C_LIGHT_WHITE   7
#define C_GRAY          8
#define C_LIGHT_BLUE    9
#define C_LIGHT_GREEN   10
#define C_LIGHT_CYAN    11
#define C_LIGHT_RED     12
#define C_LIGHT_MAGENTA 13
#define C_YELLOW        14
#define C_WHITE         15

// You can call the function like this

SetColor(C_RED, C_BLACK);           // All the text below this will be affected
SetColor(C_LIGHT_WHITE, C_BLACK);   // Set color to default when it is needed  

int main()
{
    int rows, columns;
    char character;

    cout << endl;
    cout << "You are going to create a retange" << endl;
    cout << endl;

    cout << "Enter the number of rows: ";
    while (true) {
        cin >> rows;
        if (cin.fail()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Enter an integer." << endl;
            cout << "Enter the number of rows: ";
        } else {
            break;
        }
    }

    cout << endl;
    cout << "Enter the number of columns: ";
    while (true){
        cin >> columns;
        if (cin.fail()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Enter an integer." << endl;
            cout << "Enter the number of columns: ";
        } else {
            break;
        }
    }

    cout << "Pick a character to design the rectangle: ";
    cin >> character;

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < columns; j++){
            cout << "\t" <<  character << " ";
        }
        cout << endl;
    }

    return 0;
}
