#include <stdio.h>     //LAb04-TAsk1 

int main() {
    int choice;

    // Ask user for flavour
    printf("Choose an ice cream flavor:\n");
    printf("1. Vanilla\n");
    printf("2. Chocolate\n");
    printf("3. Strawberry\n");
    printf("Choose from (1-3): ");
    scanf("%d", &choice);

    // displaying flavour
    if (choice == 1) {
        printf("You chose Vanilla.\n");
    } else if (choice == 2) {
        printf("You chose Chocolate.\n");
    } else if (choice == 3) {
        printf("You chose Strawberry.\n");
    } else {
        printf("Invalid flavor.\n");
    }

    return 0;
}
