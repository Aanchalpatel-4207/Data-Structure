// FOR 3 DIGIT NUMBER
#include<stdio.h>
void main()
{
	int i,n,r,temp,sum=0;
	
	printf("Enter num=");
	scanf("%d",&n);
	
	temp=n;
	
	while(n>0)
	{
		r=n%10;
		sum=sum+r*r*r;
		n=n/10;
	}
	if(temp==sum)
	{
		printf("Num is Armstrong.");
	}
	else
	{
		printf("Num is not Armstrong.");
	}
}



// FOR n DIGIT NUMBER

#include <stdio.h>
#include <math.h>

void main() 
{
    int num, originalNum, remainder, result;
	
	printf("Enter num=");
	scanf("%d",&num);

    int n = 0;
    originalNum = num;

    // Count number of digits
    while (originalNum != 0) 
	{
        originalNum /= 10;
        n++;
    }

    originalNum = num;
    result = 0;

    // Calculate sum of nth power of digits
    while (originalNum != 0) 
	{
        remainder = originalNum % 10;
        result += pow(remainder, n);
        originalNum /= 10;
    }
        
    if (result == num)
    {
		printf("Num is Armstrong.");
	}
	else
	{
		printf("Num is not Armstrong.");
	}

}

