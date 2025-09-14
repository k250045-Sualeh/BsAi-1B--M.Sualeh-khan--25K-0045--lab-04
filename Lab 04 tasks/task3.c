#include <stdio.h>  // task3

int main(){
	int scoops;
	float total ;
	// Ask user for number of scoops
    printf("How many scoops would you like (1,2,or3)?\n ");
    scanf("%d", &scoops);

    // Calculate cost
    switch (scoops) {
        case 1:
            total = 2.00;
            printf("You ordered %d scoop. Total cost: $%.2f\n", scoops, total);
            break;
        case 2:
            total = 3.50;
            printf("You ordered %d scoops. Total cost: $%.2f\n", scoops, total);
            break;
        case 3:
            total = 4.50;
            printf("You ordered %d scoops. Total cost: $%.2f\n", scoops, total);
            break;
        default:
            printf("Invalid number of scoops!\n");
            break;
    }

    return 0;
}
	
	
	


