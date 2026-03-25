#include <stdio.h>
#include "win.h"
#include "links.h"

int k_dx[8] = {2,2,1,1,-1,-1,-2,-2};
int k_dy[8] = {1,-1,2,-2,2,-2,1,-1};

int vis[24][24];

int islinked(int x1,int y1,int x2,int y2){
    int l = get_num_of_links(x1,y1);
    for(int i=0;i<l;i++){
        int a1,b1;

        get_linked_neighbours(x1,y1,i,&a1,&b1);

        if(a1==x2 && b1==y2){
            return 1;
        }
    }

    return 0;

}

int recursion_red(int x,int y){
    if(x==23) return 1;

    vis[x][y] = 1;

    for(int i=0;i<8;i++){
        int a2 = x + k_dx[i];
        int b2 = y + k_dy[i];

        if(a2<0||a2>23||b2<0||b2>23) continue;

        if(islinked(x,y,a2,b2)==0) continue;

        if(vis[a2][b2]==0){
            if(recursion_red(a2,b2)==1) return 1;
        }
    }

    return 0;
}

int red_win(board *b){
    for(int i=0;i<24;i++){
        for(int j=0;j<24;j++){
            vis[i][j] =0;
        }
    }

    for(int j=0;j<24;j++){
        if(b->grid[0][j] == cell_red){
            if(recursion_red(0,j)==1) return 1;
        }

    }
    return 0;
}

int recursion_black(int x,int y) {
    if(y==23) return 1;

    vis[x][y] = 1;

    for(int i=0;i<8;i++){
        int a2 = x + k_dx[i];
        int b2 = y + k_dy[i];

        if(a2<0||a2>23||b2<0||b2>23) continue;

        if(islinked(x,y,a2,b2)==0) continue;

        if(vis[a2][b2]==0){
            if(recursion_black(a2,b2)==1) return 1;
        }
    }

    return 0;
}

int black_win(board *b) {
    for(int i=0;i<24;i++){
        for(int j=0;j<24;j++){
            vis[i][j] =0;
        }
    }

    for(int i=0;i<24;i++){
        if(b->grid[i][0] == cell_black){
            if(recursion_black(i,0)==1) return 1;
        }

    }
    return 0;
}