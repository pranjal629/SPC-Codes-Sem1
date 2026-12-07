#include<stdio.h>
int main(){
    int voltage = 15;
    char eligibility = 'E';
    char ineligibility = 'N';
    int result = (voltage >= 18)?eligibility:ineligibility;
    printf("%c", result);
    return 0;
}