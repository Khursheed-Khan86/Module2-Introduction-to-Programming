#include<stdio.h>
int square(int *num);
int cube(int * num);
main()
{
	int num;
	printf("Enter a number : ");
	scanf("%d",&num);
	printf("\n Given number is %d ",num);
	printf("\nSquare of %d is  :",num);
	printf("%d",square(&num));
	printf("\nCube of %d is  :",num);
	printf("%d",cube(&num));
	printf("\nSquare of %d is  :",num);
	printf("%d",square(&num));
}
square(int *num)
{
	*num=(*num)* (*num);
	return *num;
}
cube(int *num)
{
	*num=(*num)*(*num)*(*num);
	return *num;
}
