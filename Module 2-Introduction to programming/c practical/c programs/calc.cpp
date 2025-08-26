//Program of a simple calculator
#include<stdio.h>
main()
{
	float num1,num2,result;
	int choice;
	printf("\n Enter two numbers. ");
	scanf("%f %f",&num1,&num2);
	printf("\n1.Addition \n2.Subtraction \n3.Multiplication \n4.Division \n5.Modulus");
	printf("\n Select operations from the above list.");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
			result=num1+num2;
			printf("\n Addition of %f and %f is %f ",num1,num2,result);
			break;
	
	    case 2:
	    	result=num1-num2;
	    	printf("\n Subtraction of %f and %f is %f",num1,num2,result);
	    	break;
	    case 3:	
	        result=num1*num2;
	    	printf("\n Multiplication of %f and %f is %f",num1,num2,result);
	    	break;
	    case 4:	
	        result=num1/num2;
	    	printf("\n Division of %f and %f is %f",num1,num2,result);
	    	break;
	    case 5:
		    result=int(num1)%int(num2);
			printf("\n Modulus of %f and %f is %f",num1,num2,result);
	    	break; 	
	    default:
		    printf("\nInvalid operators choice");	
}
}
