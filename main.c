#include <stdio.h>

#include "board.h"
#include "player.h"
#include "game.h"

void commands() {
    printf("1. INPUT COORDINATES\n");
    printf("2. EXIT\n");
}

int main() {
    board b;
    initialisegrid(&b);

    player first = createnew("RED",p_red);
    player second = createnew("BLACK",p_black);

    p_colour turn = p_red;

    while(1) {
        printboard(&b);
        printf("\n");
        if(turn == p_red) printf("It's RED's turn\n\n");
        if(turn == p_black) printf("It's BLACK's turn\n\n");
        commands();
        int command;
        printf("ENTER COMMAND NUMBER: ");
        scanf("%d",&command);
        printf("\n");
        int exit = 0;
        
        switch(command) {
            case 1:
            if(turn == p_red){
                int i,j;
                printf("<RED> - ENTER COORDINATES :");
                scanf("%d %d",&i,&j);
                int a = placepins(&b,i,j,p_red);
                if(a==1)switchturn(&turn);
                break;
            }

            if(turn == p_black){
                int i,j;
                printf("<BLACK> - ENTER COORDINATES :");
                scanf("%d %d",&i,&j);
                int a = placepins(&b,i,j,p_black);
                if(a==1) switchturn(&turn);
                break;
            }

            break;  

            case 2:
            exit = 1;
            break;
            
            default:
            printf("Invalid Command.\n\n");
            break;
        }

        if(exit==1) {
            break;
        }
    }
  
}