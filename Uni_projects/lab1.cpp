#include <iostream>
#include <algorithm>
#include <string>
#include <limits>
#include <iomanip>



using namespace std;

double get_Double(string prompt) {
	double number;
	cout << "\t\t" << prompt;

	while (true) {
		cin >> number;
		if (cin.fail()) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\tInvalid input! Enter a number." << endl;
            cout << endl;
            cout << "\t\t" << prompt;
		}
		else {
			break;
		}
	}
	return number;
}

int main() {


    cout << endl
         << endl;
    cout << "\t\t===========================================================" << endl;
	cout << "\t\tTask 2.1" << endl;
    cout << endl;
	cout << "\t\tGiven variables: K1, K2, K3" << endl;
	cout << "\t\tDetermine: " << endl;
	cout << "\t\tL = Minimum / Maximum" << endl;
	cout << "\t\ty = K1 + K2 + K3, if L > 1" << endl;
	cout << "\t\ty = 0, if L = 0" << endl;
	cout << "\t\ty = K1 - K2 x K3, in all the other cases" << endl;
	cout << endl;
	cout << "\t\t===========================================================" << endl;
	cout << "\t\tSTUDENT         : LORVENSFORD LOUIS" << endl;
	cout << "\t\tGROUP           : 1бИВТн1" << endl;
	cout << "\t\t===========================================================" << endl;
    cout << endl
         << endl;

    // Solutions
	double K1, K2, K3;
	cout << fixed << setprecision(2);

    cout << "\t\tEnter value for K1, K2 and K3: " << endl;

    K1 = get_Double("K1 = ");
	K2 = get_Double("K2 = ");
	K3 = get_Double("K3 = ");

	cout << endl;

	double maxK, minK, L, y;
	maxK = max(K1, max(K2, K3));
	minK = min(K1, min(K2, K3));
	L = minK / maxK;

	cout << "\t\t\t-------------------------------------" << endl;
	cout << "\t\t\tMinimum value: " << minK << endl;
	cout << "\t\t\tMaximum value: " << maxK << endl;
	cout << endl;
    cout << "\t\t\tL = Minimum / Maximum" << endl;
    cout << "\t\t\tL = " << L << endl;
    cout << endl;

    if (L > 1)
        cout << "\t\t\ty = K1 + K2 + K3" << endl
             << "\t\t\ty = " << K1 + K2 + K3 << endl;
    else if (L == 0)
        cout << "\t\t\ty = 0" << endl;
    else {
        cout << "\t\t\ty = K1 - K2 x K3" << endl
             << "\t\t\ty = " << K1 - (K2 * K3) << endl;
    }

    cout << "\t\t\t-------------------------------------" << endl;
    cout << endl;
    cout << "\t\t===========================================================" << endl;


    return 0;
}
