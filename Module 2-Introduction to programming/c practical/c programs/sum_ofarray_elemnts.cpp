//Program of Sum of array of elements
#include<stdio.h>
main()
{
	int num[100],sum=0,n;
	float avg;
	printf("Enter value of n of array: ");
	scanf("%d",&n);
	for(int i=0;i<n;i++)//taking numbers from user
	{
		printf("Enter value of index %d :",i);
		scanf("%d",&num[i]);
	}
	for(int i=0;i<n;i++)//printing array elements and addition 
	{
		printf("\nValue of %d is :%d ",i,num[i]);
		sum=sum+num[i];
	}
	printf("\nSum of all array elemnts is : %d ",sum);//displaying sum
 avg=sum/n;
printf("\nAverage of the numbers is : %f",avg);
}
