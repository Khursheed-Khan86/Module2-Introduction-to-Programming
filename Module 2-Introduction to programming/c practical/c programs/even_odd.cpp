//Program to check number properties
#include<stdio.h>
main()
{
	int num,result;
	printf("\n Enter any number :");
	scanf("%d",&num);
	if(num%2!=0)
	printf("\n %d is odd number.",num);
	else
	printf("\n %d is even number.",num);
    if(num<0)
    printf("\n Given number is negative integer.");
    else if(num>0)
    printf("\n Given number is positive integer.");
    else
    printf("\n Given number is zero");
    if(num%3==0 && num%5==0)
    printf("\n %d is multiple of both 3 and 5.");
    else if(num%3==0 and num%5!=0)
    printf("\n %d is multiple of 3",num);
    else if(num%3!=0 and num%5==0)
    printf("\n %d is multiple of 5",num);
    else
    printf("\n %d is not a multiple of both 3 and 5.",num);
}


