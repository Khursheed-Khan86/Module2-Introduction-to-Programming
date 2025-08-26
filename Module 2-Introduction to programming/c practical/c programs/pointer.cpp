//program to modify variable's value using pointer
#include<stdio.h>
main()
{
	int a,*ptr1=&a;//declaration and initialisation
	printf("\nEnter value of a : ");
	scanf("%d",&a);
	printf("\n Value of a  : %d",a);//printing value of 'a' before modification
	printf("\nAfter modification : ");
	*ptr1=a+20;//modify value using pointer
	printf("\n Value of a  : %d",a);//printing value of 'a' after modification
	
}
