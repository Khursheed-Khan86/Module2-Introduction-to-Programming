//Program to print largest and smallest number from given three numbers using switch-case
#include<stdio.h>
main()
{
	int a,b,c,result;
	printf("\nEnter three numbers :");
	scanf("%d %d %d",&a,&b,&c);
	printf("\n A= %d\n B= %d\n C= %d",a,b,c);
	result=(a>b && a>c)*1+(b>a && b>c)*2;
	switch(result)
	{
		case 1:
		printf("\n A is Largest Number");
			break;
		case 2:
		printf("\n B is Largest Number");
		break;
		default:
		printf("\n C is Laregest Number"); 	
	}
}
