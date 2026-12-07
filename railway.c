#include<stdio.h>
int main(){
    char passengername, destination;
    int age, trainno, ticketfare;
    printf("Enter passenger's name:");
    scanf("%s", &passengername);
    printf("Enter your age:");
    scanf("%d", &age);
    printf("Enter train's number:");
    scanf("%d", &trainno);
    printf("Enter your destination:");
    scanf("%s", &destination);
    printf("Enter ticket fare:");
    scanf("%d", &ticketfare);
    printf("\nName of the passenger is %s\nHis age is %d\nNumber of the train is %d\nHis destination is %s\nFare of the ticket is %d", &passengername, &age, &trainno, &destination, &ticketfare);
    return 0;
}