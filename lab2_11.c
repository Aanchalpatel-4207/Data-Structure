#include<stdio.h>
void main()
{
	int i,n;
	
	printf("Enter n=");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		{
			printf("Factors=%d\n",i);
		}
	}
}
