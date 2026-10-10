#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    cout << "=============GRADE CALCULATOR=============" << endl;

    cout << "How many grades do you want to enter: ";
    cin >> n;
    double total(0);
    double max_grade(-1);
    double min_grade(101);

    for (int i = 0; i < n; i++)
    {
        double grade;
        cout << "Enter grade " << (i + 1) << ": ";
        cin >> grade;

        while (grade < 0 || grade > 100)
        {
            cout << "Invalid grade! (0-100): ";
            cin >> grade;
        }

        // update total for average
        total += grade;

        // check for maximum
        if (grade > max_grade)
        {
            max_grade = grade;
        }

        // check for min
        if (grade < min_grade)
        {
            min_grade = grade;
        }
    }

    double average = total / n;
    string feedback;
    if (average >= 90)
    {
        feedback = "Excellent!";
    }
    else if (average >= 70)
    {
        feedback = "Good!";
    }
    else if (average >= 50)
    {
        feedback = "Pass!";
    }
    else
    {
        feedback = "Fail!";
    }

    cout << "=====================================\n";
    cout << "AVERAGE GRADE: " << average << " - " << feedback << endl;
    cout << "HIGHEST GRADE: " << max_grade << endl;
    cout << "LOWEST GRADE: " << min_grade << endl;
    cout << "=====================================\n";

    return 0;
}
