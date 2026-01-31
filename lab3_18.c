#include<stdio.h>
void main()
{
	int n,i,sum=0,avg=0;
	
	printf("Enter num of elements=");
	scanf("%d",&n);
	
	int a[n];
	
	for(i=0;i<n;i++)
	{
		printf("Enter elements=");
		scanf("%d",&a[i]);
	}
	
	for(i=0;i<n;i++)
	{
		sum = sum + a[i];
	}
	
	avg = sum/n;
	printf("Avg=%d",avg);
}
