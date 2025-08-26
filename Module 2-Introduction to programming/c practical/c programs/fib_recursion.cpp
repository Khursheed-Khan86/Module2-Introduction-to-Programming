//Program for fibonacci series using recursion
#include<stdio.h>
int fib(int num,int a,int b);
int main()
{
 int n;
 printf("Enter number of terms : ");
 scanf("%d",&n);
 fib(n,0,1);	
 return 0;
}
int fib(int num,int a,int b)
{
	if(num==0)
	return 0;
	else
	{
		printf(" %d ",a);
		fib(num-1,b,a+b);
    }
}
	

