#include<stdio.h>
void main()
{
    int i,j,k,n,m,sum,a[3][2],b[2][3];
	
	printf("Display 1st matrix\n");
	
	for(i=0 ; i<3 ; i++)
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
		for(j=0 ; j<3 ; j++)
		{
			printf("Enter elements of B matrix=");
			scanf("%d",&b[i][j]);
		}
	}
	
	printf("Multiplication of 2 matrices\n=");
	
	for(i=0 ; i<3 ; i++)
	{
		for(j=0 ; j<3 ; j++)
		{
			sum=0;
            for(k=0 ; k<2 ;k++)
            {
                sum = sum + a[i][k] * b[k][j];
            }
            printf("%d\t",sum);
		}
		printf("\n");
	}
}
