//Program to find largest and smallest number among three numbers using switch case
#include<stdio.h>
main()
{
	int a,b,c;
	printf("\nEnter three numbers :");
	scanf("%d %d %d",&a,&b,&c);
	printf("A= %d\nB= %d\nC= %d",a,b,c);
	switch(a>b && a>c)
	{
		case 1:
			{
				switch(b>c)
				{
					case 1:
						printf("\nA is largest");
						printf("\nC is smallest number");
						break;
					case 0:
						printf("\nB is smallest");
						printf("\nA is Largest number");
						break;
			    }
		   }
		  
		case 0:
			{
				switch(b>a && b>c)
				{
  				case 1:{
						  switch(a>c)
						  {
							case 1:
								printf("\nC is smallest");
						        printf("\nB is Largest number");
						        break;
						    case 0:
							    printf("\nA is smallest");
						        printf("\nB is Largest number");
						        break;
						  }
			         	}
					case 0:
					{
						switch(c>a && c>b)
						{
							case 1:
							switch(a>b)
							{
							case 1:
							printf("\nB is smallest");
						    printf("\nC is Largest number");
						    break;
						    case 0:
						    printf("\nA is smallest");
						    printf("\nC is Largest number");
						    break;	
						    }	
						}
				   }	
				}
				
	    	}
		
	}			
}
