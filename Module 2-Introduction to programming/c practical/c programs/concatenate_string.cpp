//Program to display concatenated strings and its lenght
#include<stdio.h>
#include<string.h>
main()
{
	char str1[20],str2[20];
	printf("Enter first string :");
	scanf("%s",str1);
	printf("Enter second string :");
	scanf("%s",str2);
	strcat(str1,str2);//concatenating string 2 in string 1
	printf("\nConcatenated string :%s",str1);
	printf("\nLenght of string :%d",strlen(str1));//printing lenght of string 1
}
