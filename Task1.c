#include <stdio.h>

int main(){
	int flavor = 0;
	
	printf("Choose ice-cream flavor: Choose (1) for Vanilla, (2) for Chocolate, (3) for Strawberry:");
	scanf("%d",&flavor);
	// printf("%s ",flavor);
	
	if(flavor==1){
		printf("Vanilla flavor!");
		
	}
	else if(flavor==2){
		printf("Chocolate flavor!");
	}
	else if(flavor==3){
		printf("Strawberry flavor!");
	}
	else {
		printf("invalid input");
	}
	return 0;
}
