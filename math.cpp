#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <limits>

using namespace std;

int main()
{

    vector<double> numbers = {9, 13, 45, 43, 334};

    cout << "{ ";
    for (int i = 0; i < numbers.size(); i++){
        cout << numbers[i];
        if (i < numbers.size() - 1)
            cout << ", ";
    }
    cout << "}" << endl;

    vector<double> numbers2 = {16, 25, 36};

    cout << "{ ";
    for (int i = 0; i < numbers2.size(); i++) {
        cout << numbers2[i];
        if (i != numbers2.size() - 1)
            cout << ", ";
    }
    cout << "}" << endl;

    vector<double> nums = {9, 13, 45, 43, 334};

    cout << "{";
    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i];
        if (i < nums.size() - 1)
            cout << ", ";
    }
    cout << "}" << endl;

        cout
            << endl
            << endl;

    int const Size = 5;
    double Numbers[Size] = {9, 13, 45, 43, 334};

    cout << "{";
    for (int i = 0; i < 5; i++)
    {
        cout << Numbers[i];
        if (i != Size - 1)
            cout << ", ";
    }
        cout << "}" << endl;

    int const Size2 = 3;
    double Numbers2[Size2] = {16, 25, 36};

    cout << "{";
    for (int i = 0; i < Size2; i++) {
        cout << Numbers2[i] << " ";
        if ( i != Size2 - 1)
            cout << ", ";
    }
    cout << "}" << endl;

    cout << endl
         << endl;

    int* pointer = nullptr;
    pointer = new int;
    

    while (true){
        cout << "Enter an integer: ";
        cin >> *pointer;
       if (!cin.fail())
           break;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Pleasee enter an integer." << endl;
    }

    cout << "You entered: " << *pointer << endl;

    delete pointer;
    pointer = nullptr;

    return 0;
}


