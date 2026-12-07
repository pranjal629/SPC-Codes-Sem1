#include<stdio.h>
int main(){
    int memberID, noofbooks, class;
    char name[50];
    printf("Enter your name:");
    scanf("%s", &name);
    printf("Enter your member id:");
    scanf("%d", &memberID);
    printf("Total no of books issued:");
    scanf("%d", &noofbooks);
    printf("Class of the member:");
    scanf("%d", &class);
    printf("\nName of the member is %s\nID of the member is %d\nNo of books issued are %d\nClass of the member is%d", &name, &memberID, &noofbooks, &class);
    return 0; 
}