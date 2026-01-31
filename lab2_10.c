#include<stdio.h>
void main()
{
	int n,rev,r;
	
	printf("Enter n=");
	scanf("%d",&n);
	
	while(n>0)
	{
		r = n % 10;
		rev = rev * 10 + r;
		n = n/ 10;	
	}
	printf("Rev num=%d",rev);
}
