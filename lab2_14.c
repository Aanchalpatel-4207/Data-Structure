#include<stdio.h>
void main()
{
	int i,n;
	int sum=0;
	
	printf("Enter n=");
	scanf("%d",&n);
	
	for(i=0 ; i<=n ; i++)
	{
		sum = sum + (i*(i+1))/2;
	}
	printf("Sum of series=%d",sum);
}
