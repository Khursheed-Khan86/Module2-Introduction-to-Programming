#include<stdio.h>
main()
{
	int num,rev_num=0,original_num,remainder;
	printf("Enter any number : ");
	scanf("%d",&num);
	original_num=num;
	while(num!=0)
	{
		remainder=num%10;
		rev_num=rev_num*10+remainder;
		num=num/10;
	}
	if(original_num==rev_num)
	printf("\nGiven number is palindrome number.");
	else
	printf("\nGiven number is not a palindrome number.");
}
