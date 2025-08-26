//Program to check no is even or odd usinf if-else
//program to display month using switch-case
#include<stdio.h>
main()
{
	int num;
	printf("\nEnter any number :");
	scanf("%d",&num);
	if(num%2==0)
	printf("%d is even number.",num);
	else
	printf("%d is odd number.",num);
	switch(num)
	{
		case 1: 
		  printf("\nJanuary");
		  break;
		case 2:
		  printf("\nFebruary");
		  break;
		case 3:
		printf("\nMarch");
		break;
		case 4:
		printf("\nApril");
		break;
		case 5:
		printf("\nMay");
		break;
		case 6:
		printf("\nJune");
		break;
		case 7:
		printf("\nJuly");
		break;
		case 8:
		printf("\nAugust");
		break;
		case 9:
		printf("\nSeptember");
		break;
		case 10:
		printf("\nOctober");
		break;
		case 11:
		printf("\nNovember");
		break;
		case 12:
		printf("\nDecember");
		break;
		
	}
}
