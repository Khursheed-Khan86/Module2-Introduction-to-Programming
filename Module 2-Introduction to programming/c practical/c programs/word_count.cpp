#include<stdio.h>
#include<string.h>
int main()
{
	char str[200];
	int count=0,i=0,str_len,max_len=0,count_len=0;
	printf("Enter string: ");
	fgets(str,sizeof(str),stdin);
	//str_len=strlen(str);
	      while (str[i] != '\0' && (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')) 
	  {
      i++;
      }
			while(str[i]!='\0')
	{
	if(str[i]!=' ' && str[i]!='\t' && str[i]!='\n')
	{
	    
		count++;
		while(str[i]!=' ' && str[i]!='\t' && str[i]!='\n')
		{
			i++;
		}
		
    
	}
		else
		i++;
	}

	printf("\n Number of words in a given string: %d",count);
	
	
}
