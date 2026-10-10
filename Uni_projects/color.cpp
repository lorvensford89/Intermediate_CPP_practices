#include <iostream>
#include <cstring>
#include "colors.hpp"
#include <conio.h>

using namespace std;

void SetColor(int text, int background){
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, (background << 4) | text);
}

void PrintFittedBG(const char* text, int fg, int bg){
    const int INDENT = 16;
    cout << "\n\n";
    SetColor(C_LIGHT_WHITE, C_BLACK);
    for (int i = 0; i < INDENT; i++)
        cout << " ";
    SetColor(fg, bg);
    cout << text;
    SetColor(C_LIGHT_WHITE, C_BLACK);
}

bool AskYesNo(const string& prompt){
    wchar_t ch;
    PrintFittedBG(prompt, C_YELLOW, C_BLUE);
    ch = _getwch();
    wcout << ch << endl;
    if(ch == L'Y' || ch == L 'y' || ch == L 'Д' || ch == L 'д')
        return true;
    else if (ch == L 'N' || ch == L 'n' || ch == L 'Н' || ch == L 'н')
        return false;
    else{
        SetColor(C_RED, C_BLACK);
        cout << "\n\t\tInvalid input! Press Y (yes) or N (no)." << endl;
        SetColor(C_LIGHT, C_BLACK);
    }
}

void PrintFittedBG(const string& text, int fg, int bg){
    const int INDENT = 16;
    for (int i = 0; i < INDENT; i++)
        cout << " ";
    SetColor(fg, bg);
    cout << text;
    SetColor(C_LIGHT_WHITE, C_BLACK);
}
