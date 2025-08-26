//Program to print largest and smallest number from given three numbers using if-else.
#include<stdio.h>
main()
{
	int a,b,c;
	printf("\nEnter three numbers :");
	scanf("%d %d %d",&a,&b,&c);
	printf("A= %d\nB= %d\nC= %d",a,b,c);
	//Largest number comparison
		if(a>b && a>c)
       	printf("\nA is Largest Number");
       	else
       	{
		 if(b>a && b>c) 
       	 printf("\nB is Largest Number");
	       else
	        {
	   	      if(c>a && c>b)
  		      printf("\nC is Largest Number");			 
	        }
   	    }             

 //Smallest number comparison
 if(a<b && a<c)
       	printf("\nA is Smallest Number");
       	else
       	{
		 if(b<a && b<c) 
       	 printf("\nB is Smallest Number");
	       else
	        {
	   	      if(c<a && c<b)
  		      printf("\nC is Smallest Number");			 
	        }
   	    }        

}

