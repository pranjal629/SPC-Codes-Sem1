#include<stdio.h>
int main(){
    char Name[50], Gender[10];
    int  marks, age;

    
    printf("Enter your name");
    scanf("%s", &Name);
    printf("Enter your Gender");
    scanf("%s", &Gender);
    printf("Enter your marks");
    scanf("%d", &marks);
    printf("Enter your age");
    scanf("%d",&age);
    printf("\nStudent's name is %s\nStudent's gender is %s\nStudent's marks are %d\nStudent's age is %d", &Name, &Gender, &marks, &age);
    return 0;

}