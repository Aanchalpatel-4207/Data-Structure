#include<stdio.h>
void main()
{
	int n,i,j,flag=0;
	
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
		for(j=i+1;j<n;j++)
		{
			if(a[i] == a[j])
			{
				flag=1;
				printf("Duplicate num=%d and %d",a[i],a[j]);
			}
		}
	}
	if(flag == 0)
	{
		printf("Not a duplicate num");
	}
}
