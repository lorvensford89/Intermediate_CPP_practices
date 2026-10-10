#include <iostream>
#include <string>

using namespace std;

int main() {

    string questions[]{
        "1. What year was C++ created?: ",
        "2. Who invented C++? ",
        "3. What is the predecessor of C++?: ",
        "4. Is the Earth flat?"};

    // For each question there will be 4 different questions
    // A two dimensional array can do the job

    string options[][4]{
        {"A. 1969", "B. 1975", "C. 1985", "D. 1989"},
        {"A. Guido van Rossum", "B. Bjarne Stroustrup", "C. John Carmack", "D. Mark Zuckerburg"},
        {"A. C", "B. C+", "C. C--", "D. B++"},
        {"A. Yes", "B. No", "C. Sometimes", "D. What's earth?"}};

    // This the correct answer choice
    char answerKey[]{'C', 'B', 'A', 'B'};

    // How many question do we have
    int size = sizeof(questions) / sizeof(questions[0]);    
    char guess;  // To hold our guess
    int score = 0;  // To hold the score

    // Iterate over our questions
    for (int i = 0; i < size; i++) {
        cout << "************************************" << endl;
        cout << questions[i] << endl;
        cout << "************************************" << endl;

        for (int j = 0; j < 4; j++) {
            cout << options[i][j] << endl;
        }

        cin >> guess;
        guess = toupper(guess); // Transform to upper case

        if (guess == answerKey[i]){
            cout << "CORRECT!" << endl;
            score++;
        }
        else {
            cout << "WRONG!" << endl;
            cout << "Answer: " << answerKey[i] << endl;
        }
    }

    cout << "************************************" << endl;
    cout << "*             Results              *" << endl;
    cout << "************************************" << endl;
    cout << "CORRECT GUESSES: " << score << endl;
    cout << "Number of QUESTIONS: " << size << endl;
    cout << "SCORE: " << (score / (double)size) * 100 << "%" << endl;

    return 0;
}
