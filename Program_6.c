#include<stdio.h>
int main()
{	
	int a, b, multiply;
	 
	printf("Enter two numbers to multiply:");
	scanf("%d %d", &a, &b);

	multiply = a * b;

	printf("The multiplication of %d and %d is: %d\n", a, b, multiply);
	return 0;
}
