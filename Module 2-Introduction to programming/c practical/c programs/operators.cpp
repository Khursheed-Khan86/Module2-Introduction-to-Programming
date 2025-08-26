//Program for arithmetic,logical and relational operators

#include<stdio.h>
main()
{
	int num1,num2;
	float n1,n2;
	printf("Enter two integer numbers: ");
	scanf("%d %d",&num1,&num2);
	n1=float(num1);
	n2=float(num2);
	//Arithmetic Operations
	printf("\n Arithmetic Operators");
	printf("\n Given numbers are  %d and %d",num1,num2);
	printf("\n Addition of %d and %d        = %d ",num1,num2,num1+num2);//Addition
	printf("\n Subtraction of %d and %d     = %d ",num1,num2,num1-num2);//Subtraction
	printf("\n Multiplication of %d and %d  = %d ",num1,num2,num1*num2);//Multiplication
	printf("\n Division of %d and %d        = %f ",num1,num2,n1/n2);//Division
	//Relational Operators
	printf("\n\n Relational Operators");
	printf("\n %d>%d  : %d",num1,num2,num1>num2);
	printf("\n %d<%d  : %d",num1,num2,num1<num2);
	printf("\n %d==%d : %d",num1,num2,num1==num2);
	printf("\n %d<=%d : %d",num1,num2,num1<=num2);
	printf("\n %d>=%d : %d",num1,num2,num1>=num2);
	printf("\n %d!=%d : %d",num1,num2,num1!=num2);
	//logical Operators
	printf("\n\n logical Operators");
	printf("\n %d<%d && %d>%d   : %d",num1,num2,num1,num2,(num1<num2 && num1>num2));
	printf("\n %d<%d || %d>%d   : %d",num1,num2,num1,num2,(num1<num2 || num1>num2));
	printf("\n !(%d<%d && %d>%d): %d",num1,num2,num1,num2,!(num1<num2 && num1>num2));
}
