#ifndef BOARD_H
#define BOARD_H

typedef enum{
    EMPTY,
    cell_red,
    cell_black
} Cellstate;

typedef enum{
    p_red,
    p_black
} p_colour; 

typedef struct board{
    Cellstate grid[24][24]; //board size is 24
}board;

void initialisegrid(board *b);
void printboard(board *b);
int placepins(board *b,int i,int j, p_colour colour);


#endif 