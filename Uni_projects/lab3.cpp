#include <iostream>
#include <string>
#include <limits>
#include <algorithm>
#include <iomanip>

using namespace std;

double get_Double(string prompt){
    double number;
    cout << "\t\t" << prompt;

    while(true){
        cin >> number;
        if (cin.fail()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\t\t\tInvalid input! Enter a number." << endl;
            cout << endl;
            cout << "\t\t" << prompt;        
        } else {
            break;
        }
    }
    return number;
}


int main() {

    cout << endl
         << endl;
    cout << "\t\t===========================================================" << endl;
    cout << "\t\tTask 3.2" << endl;
    cout << endl;
    cout << "\t\tGiven arrays: c (7 elements) and d (9 elements)" << endl;
    cout << "\t\tForm the array A, where ai = ci x S" << endl;
    cout << "\t\tS is the sum of the elements (dj - 0.5) for all j" << endl;
    cout << "\t\tDetermine the minimum and maximum elements of array A" << endl;
    cout << "\t\tCalculate PM = Amax x Amin" << endl;
    cout << endl;
    cout << "\t\t===========================================================" << endl;
    cout << "\t\tSTUDENT         : LORVENSFORD LOUIS " << endl;
    cout << "\t\tGROUP           : 1бИВТн1" << endl;
    cout << "\t\t===========================================================" << endl;
    cout << endl;


    // Solutions
    double array_c[7];
    double array_d[9];

    cout << fixed << setprecision(2);

    cout << "\t\tEnter value for the 2 arrays " << endl;
    cout << endl;

    // Array c
    // Display of the example array c
    cout << "\t\tc = {";
    for (int i = 0; i < 7; i++) {
        cout << "c" << i + 1;
        if (i < 6)
            cout << ", ";
    }
    cout << "}" << endl;

    // Input for the array c
    for (int i = 0; i < 7; i++) {
        array_c[i] = get_Double("c" + to_string(i + 1) + " = ");
    }

    // Display the array c
    cout << "\t\tc = {";
    for (int i = 0; i < 7; i++){
        cout << array_c[i];
        if (i < 6)
            cout << ", ";
    }
    cout << "}" << endl << endl;


    // Array d
    // Display of the example array d
    cout << "\t\td = {";
    for (int i = 0; i < 9; i++){
        cout << "d" << i + 1;
        if (i < 8)
            cout << ", ";
    }
    cout << "}" << endl;

    // Input for the array d
    for (int i = 0; i < 9; i++){
        array_d[i] = get_Double("d" + to_string(i + 1) + " = ");
    }

    // Display the array d
    cout << "\t\td = {";
    for (int i = 0; i < 9; i++){
        cout << array_d[i];
        if (i < 8)
            cout << ", ";
    }
    cout << "}" << endl << endl;


    // Calculate the sum
    //S is the sum of the elements (dj - 0.5) for all j

    cout << "\t\t\t-------------- RESULTS ---------------" << endl;
    double sum = 0;
    for (int j = 0; j < 9; j++){
        sum += (array_d[j] - 0.5);
    }
    cout << endl;
    cout << "\t\tSum = " << sum << endl << endl;

    // Creation of Array A
    // Form the array A, where ai = ci x S

    double array_A[7];
    cout << "\t\tFormed-array A[i] = c[i] x Sum" << endl;
    
    for (int i = 0; i < 7; i++){
        array_A[i] = array_c[i] * sum;
    }

    // Display the array A
    cout << "\t\tA = {";
    for (int j = 0; j < 7; j++){
        cout << array_A[j];
        if (j < 6)
            cout << ", ";
    }
    cout << "}" << endl;
    cout << endl;

    // The minimum and maximum elements of array A
    double minA = array_A[0];
    double maxA = array_A[0];

    for (int i = 0; i < 7; i++){
        if (array_A[i] < minA)  // Minimum
            minA = array_A[i];
        if (array_A[i] > maxA)  // Maximum
            maxA = array_A[i];
    }

    // Another way to calculate the min and max
    /*
    for (int i = 0; i < 7; i++){
        minA = min(minA, array_A[i]);
        maxA = max(maxA, array_A[i]);
    }
    */
    

    cout << "\t\tThe minimum value: " << minA << endl;
    cout << "\t\tThe maximum value: " << maxA << endl;

    // PM = Amax x Amin
    double PM = 0;
    PM = maxA * minA;

    cout << endl;
    cout << "\t\tPM = " << maxA << " x " << minA << endl;
    cout << "\t\tPM = " << PM << endl;

    cout << endl;
    cout << "\t\t\t--------------------------------------" << endl;
    cout << endl;
    cout << "\t\t===========================================================" << endl;

    return 0;
}
