//Program for file handling in c
#include<stdio.h>
main()
{
	FILE *fptr;
	char ch[100];
	printf("enter string :");
	scanf("%[^\n]s",ch);//input string from user
	fptr=fopen("test1.txt","w");//create file
	fprintf(fptr,"%s",ch);//writing string into file
	fclose(fptr);//closing file
	printf("Successfully created\n");
	fptr=fopen("test1.txt","r");//open file in read mode
   fgets(ch, 100, fptr);//getting  contents from file into ch variable
	printf("%s",ch);//diplaying string
	fclose(fptr);//closing file
	
}
