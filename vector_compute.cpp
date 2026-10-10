#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main()
{
    int rows = 3;
    int columns = 4;

    vector<vector<double>> A(rows, vector<double>(columns));

    cout << "Enter matrix values: " << endl << endl;
    for (int i = 0; i < rows; i++){
        cout << "Row " << i + 1 << endl;
        for (int j = 0; j < columns; j++){
            cout << "A[" << i << "][" << j << "] = ";
            cin >> A[i][j];
        }
        cout << endl;
    }

    cout << endl;
    cout << "Matrix A" << endl << endl;
    for (int i = 0; i < rows; i++){
        cout << " | ";
        for (int j = 0; j < columns; j++){
            cout << setw(7) << A[i][j] << " ";
        }
        cout << " | " << endl;
    }

    // Maximum of the matrix A
    double Amax = A[0][0];
    for (int i = 0; i < rows; i++)
        for (int j = 1; j < columns; j++)
            Amax = max(A[i][j], Amax);

    cout << "The maximum value is: " << Amax << endl;

    // Another way to calculate the maximum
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

    bool severalMaxOnDiagonal = false;
    for (int i = 0; i < n;)

        return 0;
}
