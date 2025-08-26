//Program for fibonacci series using iterative methods
#include<stdio.h>
int main()
{   
    int n,t1=0,t2=1,next_term;
	printf("Enter number of terms :");
	scanf("%d",&n);
	if(n==0)
	return 0;
	for(int i=1;i<=n;i++)
	{
		printf(" %d ",t1);
		next_term=t1+t2;
	    t1=t2;
	    t2=next_term;
}
		
	}

