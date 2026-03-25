#ifndef PLAYER_H
#define PLAYER_H

#include "board.h"

typedef struct player {
    char name[50];
    p_colour colour;
}player;

player createnew(char *name,p_colour colour);

#endif