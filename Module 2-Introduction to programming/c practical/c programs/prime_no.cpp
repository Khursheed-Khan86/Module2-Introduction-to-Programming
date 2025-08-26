//Program to check whether given number is prime or not and to print prime numbers from 1 to given number//
#include<stdio.h>
main()
{
	int num,count;
	printf("Enter any number: ");
	scanf("%d",&num);
//finding whether given no is prime or not	
  if(num==0)
  {
   	printf("%d is not a prime number.",num);

  }
   else {
   	      count=0;
		for(int j=1;j<=num;j++)
		{
		
		if(num%j == 0)
		  {
		   count++;
	      }
	    }
         if(count==2)
          printf("%d is a prime number.",num);
         else
          printf("%d is not a prime number.",num);

}
 //printing numbers from 1 to given number
 if(num>1)
 {
  printf("\nPrime numbers between 1 to %d are :\n",num);
}
	for(int i=1;i<=num;i++)
	{
		count=0;
		for(int j=1;j<=num;j++)
		{
		
		if(i%j == 0)
		{
		 count++;
	    }
	    		
	}
	if(count==2)
	printf("%d ",i);	
}
}

