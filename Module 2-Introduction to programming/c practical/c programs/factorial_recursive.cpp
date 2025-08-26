//Program for factorial calculation using recursive function
#include<stdio.h>
int factorial(int n);
main()
{
	int n;
	printf("Enter any number :");
	scanf("%d",&n);
	printf("\nFactorial of %d is : %d",n,factorial(n));//function calling
	
}
int factorial(int n)//function definition
{
	int fact;
	if(n==0)
	{
		return 1;
	}
	fact=n*factorial(n-1);
        return fact;

}
