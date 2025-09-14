#include <stdio.h>  // task4

int main(){
	int scoops;
	float total ;
	// Ask user for number of scoops
    printf("How many scoops would you like (1,2,or3)?\n ");
    scanf("%d", &scoops);

    // Calculate cost for number of scoops
    switch (scoops) {
        case 1:
            total = 2.00;
            printf("You ordered %d scoops. cost: $%.2f\n", scoops, total);
            break;
        case 2:
            total = 3.50;
            printf("You ordered %d scoops. cost: $%.2f\n", scoops, total);
            break;
        case 3:
            total = 4.50;
            printf("You ordered %d scoops. cost: $%.2f\n", scoops, total);
            break;
        default:
            printf("Invalid number of scoops!\n");
            break;
    
		return 0;
	}
    
	int conechoice;
	printf("Choose a cone type:\n");
    printf("1. Regular Cone (+$0.50)\n");
    printf("2. Waffle Cone  (+$1.00)\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &conechoice);

    // Add cone cost
    switch (conechoice) {
        case 1:
            total = 0.50;
            break;
        case 2:
            total = 1.00;
            break;
        default:
            printf("Invalid cone type.\n");
            
			return 0;
    }

    // Print final total
    printf("You ordered %d scoops with ", scoops);
    if (conechoice == 1)
        printf("a Regular Cone.\n ");
    else
        printf("a Waffle Cone.\n ");
    
    printf("Total cost: $%.2f\n", total);

    return 0;
}
