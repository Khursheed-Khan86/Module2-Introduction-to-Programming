//program for factorial using iterative version of function
#include<stdio.h>
int factorial(int num);//function declaration
main()
{
	int num;
	printf("Enter any number: ");
	scanf("%d",&num);
	printf("\nFactorial of %d is %d.",num,factorial(num));//function call
	
}
int factorial(int num)//function definition
{
	int f=1;
	for(int i=num;i>=1;i--)
	{
		f=f*i;
	}
 return f;
}

