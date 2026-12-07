#include<stdio.h>
int main(){
    // int myarray[5];
    int myarray[] = {2,4,5,733,23,67,45};
    printf("%d\n",myarray[4]);
     printf("%d\n",myarray[2]);
     int length = sizeof(myarray)/sizeof(myarray[0]);
     for(int i=0;i<length;i++){
        printf("%d ",myarray[i]);
     }
     printf("\n");
     printf("5d\n",sizeof(myarray));
      printf("5d\n",sizeof(myarray[0]));

    printf("%d",length);
}
     
    
