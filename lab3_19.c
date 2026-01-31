#include<stdio.h>
void main()
{
	int n,i,pos1=0,pos2=0,small,large;
	
	printf("Enter num of elements=");
	scanf("%d",&n);
	
	int a[n];
	
	for(i=0;i<n;i++)
	{
		printf("Enter elements=");
		scanf("%d",&a[i]);
	}
	
	small = a[0];
	large = a[0];
	
	for(i=0;i<n;i++)
	{
		if(small>a[i])
		{
			pos1=i;
		}
		if(large<a[i])
		{
			pos2=i;
		}
	}
	printf("\nSmall=%d",pos1);
	printf("\nLarge=%d",pos2);
	
}
