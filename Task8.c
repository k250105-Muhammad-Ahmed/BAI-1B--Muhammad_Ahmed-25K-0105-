#include <stdio.h>
#include <string.h> // This library include strcm command

int main() {
    int scoops = 3; //I have used this for example
    char cone_type[] = "waffle"; //I have used this for example

    if (scoops == 3 && strcmp(cone_type, "waffle") == 0) { // strcmp is used to equilate strings 
        printf("You get a free topping! ");
    } else {
        printf("No special offer today. ");
    }

    return 0;
}