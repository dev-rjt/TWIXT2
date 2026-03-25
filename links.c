#include <stdlib.h>
#include <string.h>
#include "links.h"

int num_link[24][24];
int adjx[24][24][8];
int adjy[24][24][8];


int direction(int x1,int y1,int x2,int y2,int x3,int y3){
    int cross_prod = (x2-x1)*(y3-y1) - (y2-y1)*(x3-x1);
    if(cross_prod==0) return 0;
    else if(cross_prod>0) return 1;
    else return 2;
}

int onSegment(int x1,int y1,int x2,int y2,int x3,int y3){
    return (x2 >= (x1<x3?x1:x3) && x2 <= (x1>x3?x1:x3) &&y2 >= (y1<y3?y1:y3) && y2 <= (y1>y3?y1:y3));
}

int ifIntersects(int x1,int y1,int x2,int y2,int x3,int y3,int x4,int y4){
    int d1 = direction(x1,y1,x2,y2,x3,y3);
    int d2 = direction(x1,y1,x2,y2,x4,y4);
    int d3 = direction(x3,y3,x4,y4,x1,y1);
    int d4 = direction(x3,y3,x4,y4,x2,y2);

    if(d1!=d2 && d3!=d4){
        return 1;
    }

    if(d1==0 && onSegment(x1,y1,x3,y3,x2,y2)) return 1;
    if(d2==0 && onSegment(x1,y1,x4,y4,x2,y2)) return 1;
    if(d3==0 && onSegment(x3,y3,x1,y1,x4,y4)) return 1;
    if(d4==0 && onSegment(x3,y3,x2,y2,x4,y4)) return 1;

    return 0;

}

void initialise_links(){
    for(int i=0; i<24; i++){
        for(int j=0; j<24; j++){
            num_link[i][j] = 0;
                for(int k=0; k<8; k++){
                adjx[i][j][k] = 0;
                adjy[i][j][k] = 0;
            }
        }
    }
}

int add_link(board *b,int x1,int y1,int x2,int y2){
    if(b->grid[x1][y1]==EMPTY || b->grid[x2][y2]==EMPTY) return 0;
    if(b->grid[x1][y1] != b->grid[x2][y2]) return 0;

    int dx = abs(x1-x2);
    int dy = abs(y1-y2);

    if(!((dx==2&&dy==1)||(dx==1&&dy==2))) return 0;

    for(int i=0;i<24;i++){
        for(int j=0;j<24;j++){
            for(int k=0;k<num_link[i][j];k++){
                int u1 = i, v1 = j;
                int u2 = adjx[i][j][k], v2 = adjy[i][j][k];

                if((u1==x1 && v1==y1)||(u1==x2 && v1==y2)||(u2==x1&&v2==y1) || (u2==x2&&v2==y2)){
                    continue;
                }

                if(ifIntersects(x1,y1,x2,y2,u1,v1,u2,v2)){
                    return -1;
                }
            }
        }
    }


    adjx[x1][y1][num_link[x1][y1]] = x2;
    adjy[x1][y1][num_link[x1][y1]] = y2;
    num_link[x1][y1]++;

    adjx[x2][y2][num_link[x2][y2]] = x1;
    adjy[x2][y2][num_link[x2][y2]] = y1;
    num_link[x2][y2]++;

    return 1;
}

int get_num_of_links(int x,int y){
    return num_link[x][y];
}

void get_linked_neighbours(int x,int y,int i,int *x2,int *y2){
    *x2 = adjx[x][y][i];
    *y2 = adjy[x][y][i];
}