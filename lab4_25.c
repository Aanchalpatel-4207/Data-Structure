#include<stdio.h>
void main()
{
	int a[100],i,n,pos;
	
	printf("Enter num of elements=");
	scanf("%d",&n);
	
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	
	printf("Enter position to delete=",(n-1));
	scanf("%d",&pos);
	
	if(pos<0 || pos>=n)
	{
		printf("\nInvalid position");
	}
	else
	{
		for(i=pos;i<n-1;i++)
		{
			a[i]=a[i+1];
		}
		n--;
		
		printf("Array after deletation=\n");
		for(i=0;i<n;i++)
		{
			printf("%d\n",a[i]);
		}
	}
}
