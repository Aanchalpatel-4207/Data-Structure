#include<stdio.h>
void main()
{
	int i,n,pos,val;
	
	printf("Enter num=");
	scanf("%d",&n);
	
	int a[n];
	
	for(i=0;i<n;i++)
	{
		printf("Enter elements=");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		printf("Elements=%d\n",a[i]);
	}
	
	printf("Enter pos=");
	scanf("%d",&pos);
	
	printf("Enter val=");
	scanf("%d",&val);
	
	for(i=n;i>pos;i--)
	{
		a[i]=a[i-1];
	}
	
	a[pos]=val;
	
	for(i=0;i<n+1;i++)
	{
		printf("Inserted array=%d\n",a[i]);
	}
}
