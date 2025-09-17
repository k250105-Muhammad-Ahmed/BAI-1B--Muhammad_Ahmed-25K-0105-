#include <stdio.h>

int main(){
    int scoop = 0;
    float total_cost = 0;
    printf("Price of 1 scoop is $2.00, Price of 2 scoop is $3.50, Price of 3 scoop is $4.00, Enter number of scoops you want (1,2,3): ");
    scanf("%d", &scoop);

    if (scoop==1){
        total_cost += 2;
            
    }
    else if (scoop==2){
        total_cost += 3.5;
        
    }
    else if (scoop==3){
        total_cost += 4;
        
    }
    else{
        printf("invalid input");
    }
    printf("Your total cost $%.2f and number of scoop is %d  ",total_cost,scoop);

    return 0;
}
