//Program to print multiplication table
#include<stdio.h>
main()
{
	int n,range;
	printf("Enter any number to print multiplication table :");
	scanf("%d",&n);
	printf("\nEnter range of multiplication table :");
	scanf("%d",&range);
	printf("\n Multiplication table of  %d is :\n",n);
	for(int i=1;i<=range;i++)
	{
		printf("\n %d X %d\t=\t%d",n,i,n*i);
	}
}
