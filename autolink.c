#include <stdio.h>
#include "autolink.h"
#include "links.h"

int knight_dx[8] = {2,2,1,1,-1,-1,-2,-2};
int knight_dy[8] = {1,-1,2,-2,2,-2,1,-1};

void autolink(board *b,int x,int y){
    Cellstate a = b->grid[x][y];

    for(int i=0;i<8;i++){
        int x2 = x + knight_dx[i];
        int y2  = y + knight_dy[i];

        if(x2<0||x2>23||y2<0||y2>23){
            continue;
        }

        if(b->grid[x2][y2]!=a) continue;

        int possible = add_link(b,x,y,x2,y2);

        if(possible==1){
            printf("Auto-Linked (%d %d) with (%d %d)\n",x,y,x2,y2);
        }

    }
}

