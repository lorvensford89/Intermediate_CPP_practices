// This is a hangman game tutorial


// TODO: Clean up the program
//       Add More features

#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <time.h>
//#include <Windows.h>

static void PrintMessage(std::string message, bool printTop = true, bool printBottom = true) {

    if (printTop) {
        std::cout << "+---------------------------------+" << std::endl;
        std::cout << "|";
    }
    else {
		std::cout << "|";
    }
    bool front = true;

    for (std::size_t i = message.length(); i < 33; i++) {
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
		PrintMessage("/  ", false, false);
	
    if (guessCount == 5)
        PrintMessage("/| ", false, false);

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
    for (std::size_t i{ 0 }; i < word.length(); i++) {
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

static std::string LoadRandomWord(std::string path) {

    int lineCount = 0;
    std::string word;
    std::vector<std::string> v;

    std::ifstream reader(path);
    if (reader.is_open()) {
        while(std::getline(reader, word)) {
            v.push_back(word);
        }

        int randomLine = rand() % v.size();
        word = v.at(randomLine);    // 1 2 3 4 5
        reader.close();
    }

    return word;

}

static int TriesLeft(std::string word, std::string guessed) {

    int error{ 0 };
    for (std::size_t i{ 0 }; i < guessed.length(); i++) {
        if (word.find(guessed[i]) == std::string::npos){
            error++;
        }
    }

    return error;
}

int main() {

    srand(time(0)); // type: std::time_t
    std::string guesses;
    std::string WordToGuess = LoadRandomWord("words.txt");
    int tries{ 0 };
    bool win = false;

    do {

        system("cls");
        PrintMessage("HANGMAN");
        DrawHangman(tries);
        PrintAvailableLetters(guesses);
        PrintMessage("Guess the word");
        win = PrintWordAndCheckWin(WordToGuess, guesses);

        if (win) {
            break;
        }

        char x;
        std::cout << "> ";
        std::cin >> x;

        if (guesses.find(x) == std::string::npos) {
            guesses += x;
        }

        tries = TriesLeft(WordToGuess, guesses);


    } while(tries < 10);

    if (win) {
        PrintMessage("YOU WON");
    } else {
        PrintMessage("GAME OVER");
    }
    
   
    
    system("pause");
    int c = getchar();
    if (c == EOF) {
        // handle EOF if needed
    }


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