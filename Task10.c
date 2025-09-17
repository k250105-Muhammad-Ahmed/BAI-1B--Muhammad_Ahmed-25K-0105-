#include <stdio.h>

int main() {
    int flavor_choice, scoops, cone_choice, day, age, payment_method;
    char sprinkles_choice;
    float total_cost = 0.0;
    

    printf("Welcome to the Ice Cream Parlor!\n ");
    printf("Choose an ice cream flavor: \n");
    printf("1. Vanilla 2. Chocolate 3. Strawberry \n");
    printf("Enter your choice (1-3): \n");
    scanf("%d", &flavor_choice);


    printf("How many scoops would you like (1, 2, or 3)? ");
    scanf("%d", &scoops);

    if (scoops == 1) {
        total_cost = 2.00;
    } else if (scoops == 2) {
        total_cost = 3.50;
    } else if (scoops == 3) {
        total_cost = 4.50;
    } else {
        printf("Invalid number of scoops. Please restart. ");
        return 1;
    }

    
    printf(" Choose a cone type: ");
    printf("1. Regular Cone (+$0.50) 2. Waffle Cone (+$1.00) ");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &cone_choice);

    if (cone_choice == 1) {
        total_cost += 0.50;
    } else if (cone_choice == 2) {
        total_cost += 1.00;
    } else {
        printf("Invalid cone choice. ");
    }

   
    if (scoops == 3 && cone_choice == 2) {
        printf(" 🎉 You get a free topping! ");
    }

    
    printf("Would you like sprinkles? (Y/N): ");
    scanf(" %c", &sprinkles_choice);
    if (sprinkles_choice == 'Y' || sprinkles_choice == 'y') {
        total_cost += 0.75;
    }

   
    printf("What day is it? (1-7 for Mon-Sun): ");
    scanf("%d", &day);
    if (day == 6 || day == 7) {
        total_cost *= 0.90; // 10% discount
    }

    printf("Please enter your age: ");
    scanf("%d", &age);
    if (age < 12) {
        total_cost -= 1.00;
    }

   
    printf("Choose a payment method: ");
    printf("1. Cash 2. Card ");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &payment_method);
    if (payment_method == 2) {
        total_cost += 0.50;
    }

    
    printf(" --- Detailed Receipt --- ");
    printf("Flavor: ");
    if (flavor_choice == 1) printf("Vanilla ");
    else if (flavor_choice == 2) printf("Chocolate ");
    else if (flavor_choice == 3) printf("Strawberry ");

    printf("Number of Scoops: %d ", scoops);
    printf("Cone Type:\n");
    if (cone_choice == 1) printf("Regular Cone \n");
    else if (cone_choice == 2) printf("Waffle Cone \n");

    printf("Sprinkles: %s \n", (sprinkles_choice == 'Y' || sprinkles_choice == 'y') ? "Yes" : "No");

    printf("Day: %d\n ", day);
    printf("Age: %d\n ", age);
    printf("Payment Method: %s\n ", (payment_method == 1) ? "Cash" : "Card");
    
    printf("Final Total: $%.2f\n ", total_cost);


    return 0;
}