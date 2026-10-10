#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
//#include "colors.hpp"

#ifdef max
#undef max
#endif
#ifdef min
#undef min
#endif 

#include <limits>
#include <iomanip>
#include <windows.h>
#include <conio.h>
#include <algorithm>
//#include "Lab4.hpp"

using namespace std;

double get_Double(string prompt){
    double number;
    cout << "\t\t" << prompt;

    while(true){
        cin >> number;
        if (cin.fail()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\t\tInvalid input! Enter a number." << endl;
            cout << endl;
            cout << "\t\t" << prompt;
        } else {
            break;
        }
    }
    return number;
}


int main(){
    cout << endl << endl;
    cout << "\t\t===========================================================" << endl;
    cout << "\t\tTask 4" << endl;
    cout << endl;
    cout << "\t\tGiven a matrix A and a vector B" << endl;
    cout << "\t\tDepending on the position of the maximum element of A: " << endl;
    cout << "\t\t- If it is on the main diagonal: multiply B by 10" << endl;
    cout << "\t\t- If is is below the diagonal: multiply B by 0.5" << endl;
    cout << "\t\t- If there are multiple maxima on the diagonal: multiply B by 2" << endl;
    cout << endl;
    cout << "\t\t===========================================================" << endl;
    cout << "\t\tSTUDENT         : LORVENSFORD" << endl;
    cout << "\t\tGROUP           : 1бИВТн1" << endl;
    cout << "\t\t===========================================================" << endl;
    cout << endl;

    

    // Solutions

    /*
    Matrix A and vector B
    */

    // Size input and checking 
    int n;
    cout << "\t\tEnter the size of the matrix (n x n): ";
    while(true){
        cin >> n;
        if(cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\t\tInvalid input! Enter a positive number." << endl;
            cout << endl;
            cout << "\t\tEnter the size of the matrix (n x n): ";
        } else {
            break;
        }
    }


    vector<vector<double>> A(n, vector<double>(n));
    vector<double> B(n);

    cout << fixed << setprecision(2);
    cout << endl;

    // Input for the matrix A
    cout << "\t\tEnter elements for the matrix A (" << n << " x " << n << "):" << endl;
    cout << endl;
    for (int i = 0; i < n; i++){
        cout << "\t\tRow " << i + 1 << endl;
        for (int j = 0; j < n; j++){
            A[i][j] = get_Double("A[" + to_string(i) + "][" + to_string(j) + "] = ");
        }
        cout << endl;
    }

    // Display the matrix A
    cout << endl;
    cout << "\t\tMatrix A" << endl;
    for (int i = 0; i < n; i++){
        cout << setw(7) << "\t\t|";
        for (int j = 0; j < n; j++){
            cout << setw(7) << A[i][j];
        }
        cout << "\t\t|" << endl;
    }

    // Input for the vector B
    cout << endl;
    cout << "\t\tEnter elements for the vector B: " << endl;
    for (int i = 0; i < n; i++){
        B[i] = get_Double("B[" + to_string(i + 1) + "] = ");
    }
    cout << endl;

    // Display the vector B
    cout << "\t\tVector B" << endl;
    for (int i = 0; i < n; i++){
        cout << "\t\tB[" << i << "] = " << B[i] << endl;
    }


    // Calculate the maximum value of the matrix A
    double Amax = A[0][0];
    int maxRow = 0;
    int maxCol = 0;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            if (A[i][j] > maxA){
                maxA = A[i][j];
                maxRow = i;
                maxCol = j;
            }

    // Check for other max values on the diagonal
    bool severalMaxOnDiagonal = false;
    for (int i = 0; i < n; i++)
        if (A[i][i] == maxA && i != maxRow){
            severalMaxOnDiagonal = true;
            break;
        }

    if (maxRow == maxCol) {
        cout << endl << "\t\tThe maximum element is on the main diagonal. Multiply by 10." << enld;
        for (int i = 0; i < n; i++)
            B[i] *= 10;
    } else if {
        cout << endl << "\t\tThe maximum element is below the main diagonal. Multiply by 0.5." << endl;
        for (int i = 0; i < n; i++)
            B[i] *= 0.5;
    } else if {
        cout << endl << "\t\tThe maximum element is above the main diagonal. Multiply by 2." << endl;
        for (int i = 0; i < n; i++){
            B[i] *= 2;
        }
    }

    cout << endl
         << endl;

    cout << "\t\t\t------------------- RESULTS -------------------" << endl;
    for (int i = 0; i < n; i++)
        cout << "\t\tB[" << i << "] = " << B[i] << endl;
    cout << endl;
    cout << "\t\t\t-----------------------------------------------" << endl;

    cout << endl << endl;
    cout << "\t\t===========================================================" << endl;

    return 0;
}
