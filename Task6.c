#include <stdio.h>

int main() {
    float total_cost = 6.00; // I have used this for example
    int day = 0;

    printf("Enter day is it? (1-7 for Mon-Sun): ");
    scanf("%d", &day);

    if (day == 6 || day == 7) {
        total_cost *= 0.9;  
        printf("Weekend discount applied! Your total after discount: $%.2f", total_cost);
    } else {
        printf("No weekend discount. Total remains: $%.2f", total_cost);
    }

    return 0;
}