//Program of structure that store and prints students detail
#include<stdio.h>
struct student{
	char name[20];
	int roll_no;
	float marks;
};
main()
{
	struct student s[3];
	for(int i=1;i<=3;i++)
	{
		printf("Enter details of student %d:",i);
		printf("\nEnter roll no :");
		scanf("%d",&s[i].roll_no );
		printf("Enter name :");
		scanf("%s",&s[i].name);
		printf("Enter marks :");
		scanf("%f",&s[i].marks);
	}
	for(int i=1;i<=3;i++)
	{
		printf("\n\nDetails of student %d:",i);
		printf("\nStudent Roll_no : %d",s[i].roll_no);
		printf("\nStudent Name : %s",s[i].name);
		printf("\nStudent Marks :%f",s[i].marks);
	}
}
