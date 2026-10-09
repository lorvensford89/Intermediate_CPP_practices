
// This is a pong game for practice

#include <stdio.h>
#include "../C_library_EL/functions.h"

#define ROW     25
#define COLUMN  25

void board();


int main(int argc, const char* argv[]) {
    LINES(2);

    board();


    LINES(2);
    return 0;
}


void board() {

    for (int i = 0; i < ROW; i++) {
        printf("#");
    }
    LINES(1);

    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COLUMN; j++) { 
            if (j == 0 || j == COLUMN - 1) {
                printf("#");
            }  
            else {
                printf(" ");
            }
        }
        printf("\n");
    }

    for (int i = 0; i < ROW; i++) {
        printf("#");
    }
}
