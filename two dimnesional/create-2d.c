#include<stdio.h>
int main(){
    int twod[2][3]={
        {23,34,51},
        {19,71,95}
    };
    // printf("%d\n",twod[0][0]);
    // printf("%d\n",twod[1][1]);
    for(int i=0;i<=1;i++){
        for(int j=0;j<=2;j++)
        {printf("[%d,%d][%d] ",i,j,twod[i][j]);
        }
        printf("\n");
    }
}