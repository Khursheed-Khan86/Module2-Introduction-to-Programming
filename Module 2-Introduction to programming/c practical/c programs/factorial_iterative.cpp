//Program for factorial calculation using iterative function
#include<stdio.h>
long long factorial(int n);//function declaration
main()
{
	int n;
	printf("Enter any number: ");
	scanf("%d",&n);
	printf("\nFactorial of %d is : %lld",n,factorial(n));//function calling
	
}
 long long factorial(int n)//function definition
{ 
    long long fact=1;
	while(n>=1)
	{
		fact=fact*n;
		n--;
	}
    return fact;
}

