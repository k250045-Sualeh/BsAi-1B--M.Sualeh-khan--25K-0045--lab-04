#include <stdio.h>  //task2

int main(){
	int scoops ;

	// Ask for scoops
	printf("How many scoops would you like?\n");
	scanf("%d",&scoops);
	// Check scoop quantity
    if (scoops == 1) {
        printf("Your total is $2.00\n");
    } else if (scoops > 1) {
        printf("Please see our multi-scoop offers!\n");
    } else {
        printf("Invalid scoop number\n");
    }
    
	return 0;
}
