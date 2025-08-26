//Program to display grades of student
#include<stdio.h>
main()
{
	float marks;
	printf("Enter marks: ");
	scanf("%f",&marks);
	if(marks>90)
	printf("\nGrade = A");
	else 
	{
	if(marks>75 && marks<=90)
	printf("\nGrade = B");
   	  else 
	  {
	   if(marks>50 && marks<=75)
	   printf("\nGrade = C");
     	else 
       printf("\nGrade = D");
      }
    }
}
