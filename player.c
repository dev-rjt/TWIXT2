#include <stdio.h>
#include <string.h>
#include"player.h"

player createnew(char *name,p_colour colour) {
    player new;
    strcpy(new.name,name);
    new.colour = colour;
    return new;
}



