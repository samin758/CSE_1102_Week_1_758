#include<stdio.h>
int main(){ 
	int a, b, sub;
	
	printf("Enter the two numbers to substract from:");
	scanf("%d %d", &a, &b); 

	sub = a - b;
	
	printf("The substraction of %d and %d is: %d", a, b, sub\n);
	return 0;
}
