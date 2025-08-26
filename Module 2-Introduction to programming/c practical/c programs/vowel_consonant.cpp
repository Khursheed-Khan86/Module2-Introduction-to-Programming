//Program to count vowels,consonants,digits and special characters in the string
#include<stdio.h>
#include<ctype.h>
main()
{
	char ch,name[50];
	int vowel=0,consonants=0,digits=0,sp_char=0,tab=0,space=0;
	printf("Enter any string. ");
    fgets(name,sizeof(name),stdin);
	for(int i=0;name[i]!='\0';i++)
	{
		ch=tolower(name[i]);//convert cahracter into lower case
		if(ch>='a'&& ch<='z')
		{
		 if(ch=='a' || ch=='e' ||ch=='i'||ch=='o'||ch=='u')
		vowel++;//count vowels
		else
		consonants++;//count consonants
	    }
	    else if(ch>='0'&& ch<='9')
	    digits++;
	   else if(ch ==' ')//count space
	    space++;
	    else if(ch=='\t')//count tab
	    tab++;
	    else if(ch=='\n')//ignore newline character
	    continue;
	    else
	    sp_char++;//any other character is special character
}
	    
	printf("\nNumber of vowels :%d",vowel);
	printf("\nNumber of consonants :%d",consonants);
	printf("\nNumber of digits :%d",digits);
	printf("\nNumber of special character :%d",sp_char);
	 
}
