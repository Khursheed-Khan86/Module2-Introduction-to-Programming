//Program to add 2x2 matrix and multiply 3x3 matrix
#include<stdio.h>
main()
{
 int arr1[2][2],arr2[2][2],arr3[3][3],arr4[3][3],sum[2][2],mul[3][3];
 printf("Enter values for first array :");
 for(int i=0;i<=1;i++)
 {
 	for(int j=0;j<=1;j++)
 	{
 		printf("Value of %d %d index :",i,j);
 		scanf("%d",&arr1[i][j]);
	 }
	 
 }
 printf("Enter values for Second array :");
 for(int i=0;i<=1;i++)
 {
 	for(int j=0;j<=1;j++)
 	{
 		printf("Value of %d %d index :",i,j);
 		scanf("%d",&arr2[i][j]);
	 }
 }
 printf("\nFirst array is :\n");
 for(int i=0;i<=1;i++)
 {
 	for(int j=0;j<=1;j++)
 	{
 	printf("%d\t",arr1[i][j]);	
 }
 printf("\n");
}
printf("\nSecond array is :\n");
 for(int i=0;i<=1;i++)
 {
 	for(int j=0;j<=1;j++)
 	{
 	printf("%d\t",arr2[i][j]);	
 	
	  }
 printf("\n");
}
printf("\nSum of the two arrays is: \n");
for(int i=0;i<=1;i++)//performing addition and printing sum of array
{
	for(int j=0;j<=1;j++)
 	{
	sum[i][j]=arr1[i][j]+arr2[i][j];
	printf("%d\t",sum[i][j]);
}
printf("\n");
}
//Matrix multiplication
printf("Enter values for first array :");
 for(int i=0;i<=2;i++)
 {
 	for(int j=0;j<=2;j++)
 	{
 				 
 		printf("Value of %d %d index :",i,j);
 		scanf("%d",&arr3[i][j]);
 	
	 }
	 
 }
 printf("Enter values for Second array :");
 for(int i=0;i<=2;i++)
 {
 	for(int j=0;j<=2;j++)
 	{
 				 
 		printf("Value of %d %d index :",i,j);
 		scanf("%d",&arr4[i][j]);
 	
	 }
 }
 printf("\nFirst array is :\n");
 for(int i=0;i<=2;i++)
 {
 	for(int j=0;j<=2;j++)
 	{
 	printf("%d\t",arr3[i][j]);	
 }
 printf("\n");
}
printf("\nSecond array is :\n");
 for(int i=0;i<=2;i++)
 {
 	for(int j=0;j<=2;j++)
 	{
 	printf("%d\t",arr4[i][j]);	
 	
	  }
 printf("\n");
}

for(int i=0;i<=2;i++)
 {
 	for(int j=0;j<=2;j++)
 	{ 
 mul[i][j]=0;
}
}
printf("\nMultiplication of arrays : \n");
for(int i=0;i<=2;i++)
 {
 	for(int j=0;j<=2;j++)
 	{ 
 	for(int k=0;k<=2;k++)
 	{
	 
      mul[i][j]=mul[i][j]+arr3[i][k]*arr4[k][j];
 		
}
printf("%d\t",mul[i][j]);
}
printf("\n");
}
}
