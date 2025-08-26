//Program to print reverse string without using strin built-in functions.
#include<stdio.h>
main()
{
	char str[50],lenght=0;
	printf("Enter any string : ");
	scanf("%s",str);
	printf("\nGiven string is : %s ",str);
    for(int i=0;str[i]!='\0';i++)
    {
    	lenght++;
	}
	printf("\nReversed string is :");
	for(int i=lenght;i>=0;i--)
	{
		//str[lenght]=str[i]
		printf("%c",str[i]);
	}


}


