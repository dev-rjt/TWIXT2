#ifndef LINKS_H
#define LINKS_H

#include "board.h"

extern int num_link[24][24];
extern int adjx[24][24][8];
extern int adjy[24][24][8];

void initialise_links();

int add_link(board *b,int x,int y1,int x2,int y2);

int get_num_of_links(int x, int y);
void get_linked_neighbours(int x, int y, int i, int *x2, int *y2);


#endif