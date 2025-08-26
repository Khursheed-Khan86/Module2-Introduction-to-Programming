//Program for maximum and minimum array
#include<stdio.h>
main()
{
	int arr[10],max,min,temp;
	printf("Enter ten values :\n");
	for(int i=0;i<=9;i++)
	{
		printf("Enter %d index value :",i);
		scanf("%d",&arr[i]);
	}
    for(int i=0;i<=9;i++)
	{
		printf("\n%d index value is : %d",i,arr[i]);
    }
    //finding minimum and maximum value in array
   min=arr[0];
   max=arr[0];
for(int i=9;i>=1;i--)
	{
		if(arr[i]<min)
		{
			min=arr[i];
		}
		if(arr[i]>max)
		{
			max=arr[i];
		}
	}
	printf("\n\nminimum value is %d",min);
	printf("\nmaximum value is %d",max);
	//Sorting array in ascending order
   for(int i=0;i<=9;i++)
   {
   	for(int j=i+1;j<=9;j++)
   	{
   		
    		if(arr[i]>arr[j])
         {
			temp=arr[i];
			arr[i]=arr[j];
			arr[j]=temp;
      }	      
		}
	}
	//printing sorted array
	printf("\n\nSorted array is:\n");
	for(int i=0;i<=9;i++)
	{
		printf("\n%d index value is : %d",i,arr[i]);
	}
}
