//Program to check whether string is palindrome or not
#include<stdio.h>
#include<string.h>
main()
{
	char str[100],flag,len;
	printf("Enter any string :");
	scanf("%s",str);
	len=strlen(str);
	for(int i=0;i<len/2;i++)
	{
		if(str[i]!=str[len-i-1])
		flag=0;
		else
		flag=1;
	}
if(flag==0)
printf("\nGiven string is not palindrome.");
else
printf("\nGiven string is palindrome.");
}

