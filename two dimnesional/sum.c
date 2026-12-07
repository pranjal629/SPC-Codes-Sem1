#include<stdio.h>
int main(){
    int twod[10][10],r,c;
    scanf("%d %d",&r,&c);
    prinf("\n===========\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
        }
    }
    for(int j=0;j<c;j++){
        twod[2][j]=twod[0][j]+twod[1][j];
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d",twod[i][j]);
        }
        printf("\n");
    }

}