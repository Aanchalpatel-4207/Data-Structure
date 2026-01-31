#include<stdio.h>
void main()
{
	int i,j,n,a,b,flag=0;
	
	printf("Enter a=");
	scanf("%d",&a);
	
	printf("Enter b=");
	scanf("%d",&b);
	
	for(i=a;i<=b;i++)
	{
		n=i;
		j=2;
		while(j<n)
		{
			if(n%j==0)
			{
				flag=1;
				break;
			}
			j++;
		}
		
		if(flag==0)
		{
			printf("\nNum %d is prime",i);
		}
		flag=0;
	}
}
