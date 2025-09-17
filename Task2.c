#include <stdio.h>

int main(){
    int scoop = 0;
    printf("Price of each scoop is $2.00,Enter number of scoops you want: ");
    scanf("%d", &scoop);

    if (scoop==1){
        printf("Your total is $2.00");    
    }
    else if (scoop>1){
        printf("Please see our multi-scoop offers.");
    }
    else{
        printf("invalid input");
    }

    return 0;
}
