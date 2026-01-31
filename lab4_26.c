#include <stdio.h>

void main() 
{
    int a[100], n, num, i, j;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d sorted elements :\n", n);
    
    for(i = 0; i < n; i++) 
	{
        scanf("%d", &a[i]);
    }

    printf("Enter the number to insert: ");
    scanf("%d", &num);

    for(i = 0; i < n; i++) 
	{
        if(num < a[i]) 
		{
            break;
        }
    }

    for(j = n; j > i; j--)
	{
        a[j] = a[j - 1];
    }

    a[i] = num;
    n++; 

    printf("Array after insertion:\n");
    
    for(i = 0; i < n; i++) 
	{
        printf("%d \n", a[i]);
    }

}

