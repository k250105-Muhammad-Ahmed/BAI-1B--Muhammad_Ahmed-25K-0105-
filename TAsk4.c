#include <stdio.h>

int main(){
    float total_cost=0;
    float reguler = 0.5;
    float  waffle = 1;
    char choose = 'D';

    printf("Choose between regular and waffle con, \"R\" for regular and \"W\" for waffle con: ");
    scanf("%c", &choose);

    if (choose=='R'|| choose=='r'){
        total_cost +=0.5;    
    }
    else if (choose=='W'|| choose=='w'){
        total_cost +=1;
    }
    else{
        printf("invalid input");
    }
    printf("$%.2f is your total cost",total_cost);
    return 0;
}
