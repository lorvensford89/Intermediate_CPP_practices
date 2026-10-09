// This is a hangman game tutorial

#include <iostream>
#include <string>

static void PrintMessage(std::string message, bool printTop = true, bool printBottom = true) {

    if (printTop) {
        std::cout << "+---------------------------------+" << std::endl;
        std::cout << "|";
    }
    else {
		std::cout << "|";
    }
    bool front = true;

    for (int i = message.length(); i < 33; i++) {
        if (front)
            message = " " + message;
        else
            message = message + " ";

        front = !front;
    }
    std::cout << message.c_str();

    if (printBottom) {
        std::cout << "|" << std::endl;
        std::cout << "+---------------------------------+" << std::endl;
    }
    else {
		std::cout << "|" << std::endl;
    }

}

static void DrawHangman(int guessCount = 0) {
    if (guessCount >= 1) 
        PrintMessage("|", false, false);
    else 
		PrintMessage("", false, false);
     
	if (guessCount >= 2)
		PrintMessage("|", false, false);
	else
		PrintMessage("", false, false);

	if (guessCount >= 3)
		PrintMessage("O", false, false);
	else
		PrintMessage("", false, false);

	if (guessCount == 4)
		PrintMessage("/", false, false);
	
    if (guessCount == 5)
        PrintMessage("/|", false, false);

    if (guessCount >= 6)
        PrintMessage("/|\\", false, false);
    else
		PrintMessage("", false, false);

    if (guessCount >= 7)
        PrintMessage("|", false, false);
    else
        PrintMessage("", false, false);

    if (guessCount == 8)
        PrintMessage("/ ", false, false);

    if (guessCount >= 9)
        PrintMessage("/ \\", false, false);
    else
		PrintMessage("", false, false);

}

static void PrintLetters(std::string input, char from, char to) {

    std::string s;
    for (char i = from; i <= to; i++) {
        if (input.find(i) == std::string::npos) {
            s += i;
            s += " ";
        } else {
            s += "  ";
        }
    }
    PrintMessage(s, false, false);
}

static void PrintAvailableLetters(std::string taken) {

    PrintMessage("Available letters");
    PrintLetters(taken, 'A', 'M');
    PrintLetters(taken, 'N', 'Z');
}

static bool PrintWordAndCheckWin(std::string word, std::string guessed) {

    bool won = true;
    std::string s;
    for (int i = 0; i < word.length(); i++) {
        if (guessed.find(word[i]) == std::string::npos) {
            won = false;
            s += "_";
        } else {
            s += word[i];
            s += " ";
        }
    }
    PrintMessage(s, false);

    return won;
}
int main() {

    std::string guesses = "ABHJIKKLL";

    PrintMessage("HANG MAN IS COOL");
    DrawHangman(9);
    PrintAvailableLetters(guesses);
    PrintMessage("Guess the word");
    PrintWordAndCheckWin("ALEXES", guesses);

    getchar();


    return 0;
}


/*

+-----------------------------------+
|             HANG MAN              |
+-----------------------------------+
|                                   |
|                 |                 |
|                 |                 |
|                 0                 |
|                /|\                |
|                 |                 |
|                / \                |
|             +-------+             |
|             |       |             |
+-----------------------------------+
|          Available letters        |
+-----------------------------------+
|   A B C D E F G H I J K L M       |
|   N O P Q R S T U V W X Y Z       |
+-----------------------------------+
|           Guess the word          |
+-----------------------------------+
|   _ _ _ _ _ _ _ _ _ _ _ _ _ _ _   |
|                                   |
+-----------------------------------+
*/