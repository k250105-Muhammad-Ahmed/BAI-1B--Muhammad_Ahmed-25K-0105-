#include <stdio.h>

int main(){
    float total_cost=0;
    
    char choose_sprinkles = 'D';

    printf("Do you want sprinkles (Y/N): ");
    scanf("%c", &choose_sprinkles);

    if (choose_sprinkles=='Y'|| choose_sprinkles=='y'){
        total_cost +=0.75;    
    }
    else if (choose_sprinkles=='N'|| choose_sprinkles=='n'){
        total_cost +=0;
    }
    else{
        printf("invalid input");
    }
    printf("$%.2f is your total cost",total_cost);
    return 0;
}
