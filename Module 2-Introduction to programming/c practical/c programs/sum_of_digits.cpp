//Program to add and reverse the digits of a number.
#include<stdio.h>
main()
{
	int num,remainder,rev_num=0,temp,sum=0;
	printf("Enter any number: ");
	scanf("%d",&num);
	temp=num;
	while(num!=0)
	{
		remainder=num%10;
		rev_num=rev_num*10+remainder;
		sum=sum+remainder;
		num=num/10;
	}
	
	printf("\nSum of digits of %d is : %d",temp,sum);
	printf("\nReversed number of %d is : %d ",temp,rev_num);
	}
	
