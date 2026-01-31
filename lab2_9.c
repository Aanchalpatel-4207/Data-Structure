#include<stdio.h>
void main()
{
	int i,base,exponant,temp=1;
	
	printf("Enter base=");
	scanf("%d",&base);
	
	printf("Enter exponant=");
	scanf("%d",&exponant);
	
	for(i=1;i<=exponant;i++)
	{
		temp = temp * base;
	}
	printf("Ans=%d",temp);
}
