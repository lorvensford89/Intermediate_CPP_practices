#include <iostream>
using namespace std;

void design_rectangle(int length, int heigth, char s)
{
    for (int line(0); line < heigth; line++)
    {
        for (int column(0); column < length; column++)
        {
            cout << s;
        }
        cout << endl;
    }
}

int square_rectangle(int length, int width)
{
    int result;
    result = length * width;
    return result;
}

int main()
{
    int length, width;
    char symbol;

    cout << "The length of the rectangle: ";
    cin >> length;
    while (length < 0)
    {
        cout << "Error! Try again: ";
        cin >> length;
    }

    cout << "The width of the rectangle: ";
    cin >> width;
    while (width < 0)
    {
        cout << "Error! Try again: ";
        cin >> width;
    }

    int const square = square_rectangle(length, width);

    cout << "Enter (1) symbol to design the rectangle: ";
    cin >> symbol;

    design_rectangle(length, width, symbol);
    cout << "The square of the rectangle is: " << square << endl;
    return 0;
}
