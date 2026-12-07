// #include<stdio.h>
// int main(){
//     int age,income,riskScore,basePremium,finalpremium;
//     scanf("%d %d %d",&age,&income,&riskScore);
//     if(age<25){
//        basePremium = 12000;
//     }else if(age<=34){
//         basePremium = 15000;
//     }else if(age<=44){
//         basePremium = 18000;
//     }else if(age<=54){
//         basePremium = 22000;
//     }else if(age<=64){
//         basePremium = 27000;
//     }else{
//     basePremium = 35000;
//     }
//     if(riskScore<=20){
//         finalpremium = basePremium*90/100;
//     }else if(riskScore<=50){
//         finalpremium = basePremium*95/100;
//     }else if(riskScore<=80){
//         finalpremium = basePremium;
//     }else{
//         finalpremium = basePremium*115/100;
//     }
//     if(income>=1200000){
//         finalpremium= finalpremium-2000;
//     }
//     printf("%d", finalpremium);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int days,attendance,count=0;
//     float perecentage;
//     scaf("%d",&days);
//     for(int i=1;i<=days;i++){
//         scanf("%d",&attendance);
//         if(attendance==1){
//             count++;
//         }
//     }
//     perecentage = count*100/days;
//     printf("Present: %d, Percentage: %.2f%%",count,perecentage);
// }


// #include<stdio.h>
// int main(){
//     char orderType;
//     int priority,amount;
//     scanf("%c %d %d",&orderType,&priority,&amount);
//     switch(orderType+priority){
//         case 'R' + 0:
//         if(amount>=5000){
//             printf("Free Standard Delivery");
//         }else{
//             printf("Standard Delivery Charge: 100");
//         }
//         break;
//         case 'R' + 1:
//         if(amount>=3000){
//             printf("Priority Delivery: 50");
//         }else{
//             printf("Priority Delivery: 100");
//         }
//         break;
//         case 'E' + 0:
//         if(amount>=2000){
//             printf("Express Delivery: 0");
//         }else{
//             printf("Express Delivery: 150");
//         }
//         break;
//         case 'E' + 1:
//         if(amount>=5000){
//             printf("Priority Delivery: 0");
//         }else{
//             printf("Express Priority Delivery: 200");
//         }
//         break;
//         case 'B' + 0:
//         if(amount>=10000){
//             printf("Bulk Discount: 10%%");
//         }else{
//             printf("Bulk Discount: 5%%");
//         }
//         break;
//         case 'B' + 1:
//         if(amount>=10000){
//             printf("Bulk Priority Discount: 15%%");
//         }else{
//             printf("Bulk Priority Discount: 8%%");
//         }
//         break;
//     }
// }

