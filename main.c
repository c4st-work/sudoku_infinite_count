#include <stdio.h>

int a[100][100];
int markR[100][100];
int markC[100][100];
int markS[10][10][100];

int check(int r, int c, int v){
    if(markR[r][v]){
        return 0;
    }
    if(markC[c][v]){
        return 0;
    }
    if(markS[r/3][c/3][v]){
        return 0;
    }
    return 1;
}

void solution(){
    for(int i=0; i<=8; i++){
        for(int j=0; j<=8; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

void try(int r, int c){
    for(int v=1; v<=9; v++){
        if(check(r, c, v)){
            a[r][c]=v;
            markR[r][v]=1;
            markC[c][v]=1;
            markS[r/3][c/3][v]=1;
            if(r==8 && c==8){
                solution();
                break;
            } else {
                if(c==8){
                    try(r+1, 0);
                } else {
                    try(r, c+1);
                }
            }
            markR[r][v]=0;
            markC[c][v]=0;
            markS[r/3][c/3][v]=0;
        }
    }
}

int main(){
    int t;
    for(int i=0; i<9; i++){
        for(int v=1; v<=9; v++){
            markR[i][v]=0;
            markC[i][v]=0;
        }
    }
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            for(int v=1; v<=9; v++){
                markS[i][j][v]=0;
            }
        }
    }
    try(0,0);
}
