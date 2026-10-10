// This is simple snake game
#include <iostream>
#include <cstdlib>
#include <conio.h>
#include <Windows.h>

#define CLEAR system("cls")
#define PAUSE system("pause");

bool gameover;
const int width = 20;
const int height = 20;
int tailX[100], tailY[100];
int nTail;
int x, y, fruitX, fruitY, score;
enum eDirection { STOP = 0, LEFT, RIGHT, UP, DOWN };

eDirection dir;

static void setup() {

	gameover = false;
	dir = STOP;
	x = width / 2;
	y = height / 2;
	fruitX = rand() % width;
	fruitY = rand() % height;
	score = 0;
}

static void draw() {

	CLEAR;

	for (int i = 0; i < width + 2; i++)
		std::cout << "#";

	std::cout << std::endl;


	for (int i = 0; i < height; i++) {
		for (int j = 0; j < width; j++) {

			if (j == 0)
				std::cout << "#";
			

			if (i == y && j == x)
				std::cout << "O";
			else if (i == fruitY && j == fruitX) 
				std::cout << "F";
			else 
			{
				bool print = false;
				for (int k = 0; k < nTail; k++) {
					
					if (tailX[k] == j && tailY[k] == i) {
						std::cout << "o";
						print = true;
					}	
				}
				if (!print)
					std::cout << " ";
				
			}

			if (j == width - 1)
				std::cout << "#";
				
	
		}
		std::cout << std::endl;
	}


	for (int i{}; i < width + 2; i++)
		std::cout << "#";


	std::cout << std::endl << std::endl;
	std::cout << "Score: " << score << std::endl;
}

static void input() {

	if (_kbhit()) {
		switch (_getch()) {
		case 'a': dir = LEFT; break;
		case 'd': dir = RIGHT; break;
		case 'w': dir = UP; break;
		case 's': dir = DOWN; break;
		case 'x': gameover = true; break;
		}
	}

}


static void logic() {

	int prevX = tailX[0];
	int prevY = tailY[0];
	int prev2X, prev2Y;

	tailX[0] = x;
	tailY[0] = y;

	for (int i = 1; i < nTail; i++) {
		prev2X = tailX[i];
		prev2Y = tailY[i];
		tailX[i] = prevX;
		tailY[i] = prevY;
		prevX = prev2X;
		prevY = prev2Y;
	}

	switch (dir) {
	case LEFT: x--; break;
	case RIGHT: x++; break;
	case UP: y--; break;		// why (y--)?
	case DOWN: y++; break;		// here too
	default: break;
	}

	//if (x > width || x < 0 || y > height || y < 0) 
	//	gameover = true; 

	if (x >= width) 
		x = 0;
	else if (x < 0) 
		x = width - 1;

	if (y >= height)
		y = 0;
	else if (y < 0)
		y = height - 1;

	for (int i = 0; i < nTail; i++) {
		if (tailX[i] == x && tailY[i] == y)
			gameover = true;
	}
		
	if (x == fruitX && y == fruitY) {
		
		score += 10;
		fruitX = rand() % width;
		fruitY = rand() % height;
		nTail++;

	}
	
}




int main() {

	setup();
	
	while (!gameover) {
		
		draw();
		input();
		logic();
		Sleep(100);
		
		
	}

	PAUSE;

	return 0;
}