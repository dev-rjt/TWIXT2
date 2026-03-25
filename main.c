#include <stdio.h>

#include "board.h"
#include "game.h"
#include "links.h"
#include "autolink.h"
#include "win.h"

void commands() {
    printf("1. INPUT COORDINATES\n");
    printf("2. EXIT\n");
}

int main() {
    board b;
    initialisegrid(&b);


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

                if(a==1){
                    autolink(&b,i,j);

                        if(red_win(&b)==1){
                            printf("RED WINS!\n");
                            return 0;
                            break;  
                        }
    
                    switchturn(&turn);
                    break;
            }
            break;
        }

            if(turn == p_black){
                int i,j;
                printf("<BLACK> - ENTER COORDINATES :");

                scanf("%d %d",&i,&j);

                int a = placepins(&b,i,j,p_black);

               if(a==1){
                    autolink(&b,i,j);


                        if(black_win(&b)==1){
                            printf("BLACK WINS!\n");
                            return 0;
                            break;  
                        }
    
                    switchturn(&turn);
                    break;
            }
            break;
        }
            case 2:
            exit = 1;
            break;
            
            default:
            printf("Invalid Command.\n\n");
            break;
        }

        if(exit==1) {
            printf("Thanks for Playing.\n\n");
            break;
        }
    }
  
}