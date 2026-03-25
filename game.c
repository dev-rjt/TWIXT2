#include <stdio.h>
#include "game.h"

void switchturn(p_colour *turn) {
    if(*turn == p_red) *turn = p_black;
    else *turn = p_red;
}