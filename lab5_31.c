#include<stdio.h>
void main()
{
	int i,j,n,m,a[2][2],b[2][2];
	
	printf("Display 1st matrix\n");
	
	for(i=0 ; i<2 ; i++)
	{
		for(j=0 ; j<2 ; j++)
		{
			printf("Enter elements of A matrix=");
			scanf("%d",&a[i][j]);
		}
	}
	printf("Display 2nd matrix\n");
	
	for(i=0 ; i<2 ; i++)
	{
		for(j=0 ; j<2 ; j++)
		{
			printf("Enter elements of B matrix=");
			scanf("%d",&b[i][j]);
		}
	}
	
	int c[2][2];
	
	printf("Addition of 2 matrices\n=");
	
	for(i=0 ; i<2 ; i++)
	{
		for(j=0 ; j<2 ; j++)
		{
			c[i][j] = a[i][j] + b[i][j];
			printf("%d\t",c[i][j]);
		}
		printf("\n");
	}
	
}
