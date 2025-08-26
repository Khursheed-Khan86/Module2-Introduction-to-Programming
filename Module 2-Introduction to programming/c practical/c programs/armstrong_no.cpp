//Program to check whether given number is armstrong or not.
// Printing armstrong numbers between 1 to 1000
#include<stdio.h>
#include<math.h>
int main()
{
	int n,count=0,sum=0,r,temp;
	printf("Enter any number: ");
	scanf("%d",&n);
//Checking given number is armstrong or not	
	temp=n;
	while(n!=0)
	{
		n=n/10;
		count++;
	}
	n=temp;
	while(n>0)
	{
		r=n%10;
		sum=sum+pow(r,count);
		n=n/10;
    }
	if(temp==sum)
	printf("%d is an armstrong number ",temp);
	else
	printf("%d is not an armstrong number ",temp);

//Printing armstrong numbers between 1 to 1000
	printf("\n\nArmstrong number between 1 to 1000 :\n");
	for(int i=1;i<=1000;i++)
	{ 
	    temp=i;
	    count=0;
	    sum=0;
	    while(i>0)
	    {
	    	i=i/10;
	    	count++;
		}
		i=temp;
		while(i>0)
		{
			r=i%10;
			sum=sum+pow(r,count);
			i=i/10;
		}
		if(temp==sum)
		printf("%d ",temp);
		i=temp;
	}
	
	
}
