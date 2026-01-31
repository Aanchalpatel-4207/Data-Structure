#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int i,n;
     

    printf("Enter the number of elements=");
    scanf("%d",&n);
    
    int *ptr = (int*)malloc(n*sizeof(int));
    
    
    
    for(i=0 ; i<n ; i++)
    {
        printf("Enter elements=");
        scanf("%d",&ptr[i]);
    }
    
  
    printf("Array elements using pointer:\n");

    for (i = 0; i < n; i++) 
    {
        printf("Element %d: %d\n", i+1, *(ptr + i));
    }

    return 0;
}
