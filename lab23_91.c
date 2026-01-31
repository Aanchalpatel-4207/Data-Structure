#include<stdio.h>
void insertionSort(int A[], int n)
{
    int i, j, key;

    for(i=1 ; i<n ; i++)
    {
        key = A[i];
        j = i-1;

        while(j>=0 && A[j]>key)
        {
            A[j+1] = A[j];
            j = j-1;
        }
        A[j+1] = key;
    }
}

void main()
{
    int n, i;

    printf("Enter no of elements:");
    scanf("%d",&n);

    int A[n];

    printf("Enter %d elements:",n);

    for(i=0 ; i<n ; i++)
    {
        scanf("%d",&A[i]);
    }
    insertionSort(A,n);

    printf("Enter sorted array:");
    for(i=0 ; i<n ; i++)
    {
        printf("%d",A[i]);
    }
    printf("\n");
}
