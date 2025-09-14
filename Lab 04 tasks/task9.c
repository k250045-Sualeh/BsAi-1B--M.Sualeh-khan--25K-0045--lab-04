#include<stdio.h>   //task9


int main(){
	int scoops;
	float total ;
	// Ask user for number of scoops
    printf("How many scoops would you like (1,2,or3)?\n");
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
            total += 0.50;
            break;
        case 2:
            total += 1.00;
            break;
        default:
            printf("Invalid cone type.\n");
            
			return 0;
    }
	
	 // free toppings
    if(scoops == 3 && conechoice==2){
    	printf("You get a free topping!\n");
	}
	
	// ask for sprinkles
	char sprinkles ;
	printf("Would U like sprinkles?(Y/N);");
	scanf(" %c", &sprinkles);
	if ( sprinkles == 'Y'|| sprinkles=='y')
		total += 0.75 ;
	
	// day of the week for discount 
	int day;
	printf("What day of the week is it(1-7 for monday-sunday)?\n");
	scanf( "%d", &day);
	if (day ==6 || day==7){
	printf("You get a discount 10%% off!\n");
	total *= 0.90; 
	}
	
	// age discount  
	int age ;
	printf("What is your age?\n");
	scanf(" %d", &age);
	if (age<12){
		printf("Childrens get a discount!\n");
		total -=1.00;
	}
	    
	//mode of payment
	int payment ;
	printf("How would you like to pay:\n");
	printf("1.Cash\n");
	printf("2.Card\n");
	scanf("%d",&payment);
	
	if (payment==2){
	    printf("You chose card. $0.50 processing fee applied\n");
	    total += 0.50 ;
}
	    
	    
   // Print final total
    printf("You ordered %d scoops with " ,scoops);
    if (conechoice == 1)
        printf("a Regular Cone");
    else
        printf("a Waffle Cone");

    if (sprinkles == 'Y' || sprinkles =='y')
        printf(" + Sprinkles\n");

    printf("Total cost: $%.2f\n", total);

    return 0;

}
