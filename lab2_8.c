#include<stdio.h>

//USING LOOP
void main()
{
	int i,n,factorial;
	
	printf("Enter n=");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++)
	{
		factorial = factorial * i;
	}
	printf("Factorial=%d",factorial);
}


//USING RECURSION

int fact(int n)
{
	if(n<=1)
	{
		return 1;
	}
	else
	{
		return n*fact(n-1);
	}
}
void main()
{
	int n,f;
	
	printf("Enter n=");
	scanf("%d",&n);
	
	f=fact(n);
	
	printf("Factorial=%d",f);
}

