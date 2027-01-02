#include <stdio.h>

int main() {

    // printf("Hello, World!\n"); 

    // Everything i knows so comes to Ternary operator
    // int age;
    // printf("Enter your age : ");
    // scanf("%d",&age);
    // age > 18 ? printf("Your are adult"): age< 18? printf("Your are Teaen"): age ==18 ? printf("You are 18"):printf("Invalid");

    

    // int day;

    // day = 4;
    // switch(day){
    //     case 0:
    //     printf("sunday");
    //     break;
    //     case 1:
    //     printf("monday");
    //     break;
    //     case 2:
    //     printf("tuesday");
    //     break;
    //     case 3:
    //     printf("wensedsday");
    //     break;
    //     case 4:
    //     printf("thursday");
    //     break;
    //     default:
    //     printf("not a valid : ");
    // }
    // switch (expression)
    // {
    // case constant expression:
    //     /* code */
    //     break;
    
    // default:
    //     break;
    // }

    // printf("Enter a number  :  ");
    // scanf("%d",&num);
    // if(num>0){
    //     printf( "number is Positive\n");
    //         if(num %2==0 ){
    //             printf("Number is Even !!\n ");
    //         }else{
    //             printf("Number is Odd !!\n ");
    //         }
    // }else{
    //     // printf("Number is Negative !!");
    //     if(num==0){
    //         printf("Number is Neutral !!\n");
    //     }else{
    //         printf("Number is Negative !!\n");
    //     }
    // }
    int num;
    while (1) {
        printf("Enter a number 123 to exit: ");
        if (scanf("%d", &num) != 1) {
            printf("Invalid input.\n");
            break;
        }

        if (num == 123) {
            printf("done exited !!");
            break;
        }

        if (num > 0) {
            printf("number is Positive\n");
            if (num % 2 == 0) {
                printf("Number is Even !!\n");
            } else {
                printf("Number is Odd !!\n");
            }
        } else if (num == 0) {
            printf("Number is Neutral !!\n");
        } else {
            printf("Number is Negative !!\n");
        }
    }

    return 0;
}