//Program of loop control statements(break and continue)
#include<stdio.h>
main()
{
	int n;
	printf("Enter any number greater than  5 :");
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		
		if(i==3)
		continue;
		printf("%d ",i);
		if(i==5)
		break;
	}
}
