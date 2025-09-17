#include <stdio.h>

int main() {
    float total_cost = 8.00; //I have used this for example
    int payment_method = 0;

    printf("Choose a payment method, 1. Cash, 2. Card. Enter your choice (1 or 2): ");
    scanf("%d", &payment_method);

    if (payment_method == 2) {
        total_cost += 0.50;
        printf("Card processing fee applied. Final amount: $%.2f", total_cost);
    } else if (payment_method == 1) {
        printf("No processing fee. Final amount: $%.2f", total_cost);
    } else {
        printf("Invalid choice. Final amount remains: $%.2f", total_cost);
    }

    return 0;
}