#include <iostream>
#include <string>
#include <limits>
using namespace std;

int get_int(string prompt) {
    int number;
    while(true){
        cout << prompt;
        cin >> number;
        if(!cin.fail())
            return number;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input! Try again." << endl;
    }
}


int main()
{
    int const Size = 3;
    int datas[Size];

    cout << "Enter three integer values:" << endl;
    for (int i = 0; i < Size; i++){
        datas[i] = get_int("X" + to_string(i + 1) + ": ");
    }

    cout << "Datas = " << "{";
    for (int i = 0; i < Size; i++){
        cout << datas[i];
        if (i < Size - 1)
            cout << ", ";
    }
    cout << "}" << endl;

    return 0;
}
