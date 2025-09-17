#include <stdio.h>

int main() {
    float total_cost = 7.00; // I have used this for example
    int age = 0;

    printf("Please enter your age: ");
    scanf("%d", &age);

    if (age < 12) {
        total_cost -= 1.00;
        printf("Children under 12 discount applied. New total: $%.2f", total_cost);
    } else {
        printf("No age-based discount. Total remains: $%.2f", total_cost);
    }

    return 0;
}