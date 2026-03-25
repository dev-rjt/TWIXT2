#include <stdio.h>
#include "board.h"
#include "links.h"

void initialisegrid(board *b){
    for(int i=0;i<24;i++) {
        for(int j=0;j<24;j++) {
            b->grid[i][j] = EMPTY;
        }
    }
}

void printboard(board *b) {
    printf("    ");
    for(int i=0;i<24;i++) {
        printf("%2d ",i);
    }
    printf("\n");

    for(int i=0;i<24;i++) {
        printf("%2d | ",i);
        for(int j=0;j<24;j++) {
            int links = get_num_of_links(i,j);

            if(b->grid[i][j]==EMPTY) printf(".  ");
            else if(b->grid[i][j]==cell_red){
                if(links>0) printf("R* ");
                else printf("R  ");
            }
            else{
                if(links>0) printf("B* ");
                else printf("B  ");
            }
        }
        printf("\n");
    }

    printf("\n");
    
}

int placepins(board *b,int i,int j,p_colour colour) {

    if(i<0||i>23||j<0||j>23) {
        printf("Invalid Coordinates. Re-enter Valid Coordinates.\n");
        return -1;
    }

    if(colour== p_red) {
        if(j>22 || j<1) {
            printf("Red cannot place on border columns\n\n");
            return -1;
        }

        if(b->grid[i][j]!=EMPTY){
            printf("Already Occupied. Re-enter Valid Coordinates.\n");
            return -1;
        }

        b->grid[i][j] = cell_red;
        return 1;
    }

    if(colour== p_black) {
        if(i>22 || i<1) {
            printf("Black cannot place on border rows\n\n");
            return -1;
        }

        if(b->grid[i][j]!=EMPTY){
            printf("Already Occupied. Re-enter Valid Coordinates.\n");
            return -1;
        }

        b->grid[i][j] = cell_black;
        return 1;
    }

    return -1;
}