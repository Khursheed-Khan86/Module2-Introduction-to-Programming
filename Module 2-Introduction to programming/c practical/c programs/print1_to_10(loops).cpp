//Program to print 1 to 10 numbers using all three loops(for,while ,do-while)
#include<stdio.h>
main()
{
	int i,j,k=1;
	printf("\n1 to 10 numbers using for loop:");
	for(i=1;i<=10;i++)//for loop
	{
		printf("\n%d",i);
	}
	printf("\n1 to 10 numbers using while loop:");
	while(j<=10)//while loop
	{
		printf("\n%d",j);
		j++;
	}
    printf("\n1 to 10 numbers using do-while loop:");
    //do-while loop
    do{
     printf("\n%d",k);
     k++;
	 
	}while(k<=10);
}
