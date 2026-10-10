#include <iostream>
#include <string>
using namespace std;

int main()
{
    string answerA, answerB, answerC;
    answerA = "Fear of lotory games";
    answerB = "Fear of dark";
    answerC = "Fear of friday 13th";

    cout << "What is 'kenophobia' ?" << endl;
    cout << "A)" << answerA << endl;
    cout << "B)" << answerB << endl;
    cout << "C)" << answerC << endl;

    char answer;
    cout << "Your answer (A, B or C): ";
    cin >> answer;

    string *user_answer = nullptr;
    switch(answer)
    {
        case 'A':
            user_answer = &answerA;
            break;
        case 'B':
            user_answer = &answerB;
            break;
        case 'C':
            user_answer = &answerC;
            break;
        default:
            cout << "Invalid option selected." << endl;
            return 1;
    }

    cout << "You selected: " << *user_answer << endl;

    return 0;
}
