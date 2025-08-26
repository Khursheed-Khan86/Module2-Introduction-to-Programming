//Program for displaying one dimension array and adding all numbers of two dimensional array
#include<stdio.h>
main()
{
	int arr1[5],arr2[3][3],sum=0;
	printf("Enter five integers:\n");
	for(int i=0;i<=4;i++)
	{
		printf("Enter value for %d index :",i);
		scanf("%d",&arr1[i]);
	}
	for(int i=0;i<=4;i++)
	{
		printf("\nValue at %d index : %d",i,arr1[i]);
		
	}
	printf("\nEnter values for two dimensional array:\n");
	for(int i=0;i<=2;i++)
	{
		for(int j=0;j<=2;j++)
		{
			printf("Enter value for %d%d index :",i,j);
			scanf("%d",&arr2[i][j]);
			sum=sum+arr2[i][j];
		}
	}
	printf("\n Sum of all numbers of two-dimensional array: %d",sum);
	
}
