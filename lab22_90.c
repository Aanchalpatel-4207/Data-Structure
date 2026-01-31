#include <stdio.h>

void selectionSort(int K[], int N) {
    int i, j, MIN_INDEX, temp;

    
    for (i = 0; i < N - 1; i++) {
       
        MIN_INDEX = i;

        
        for (j = i + 1; j < N; j++) {
            if (K[j] < K[MIN_INDEX]) {
                MIN_INDEX = j;
            }
        }

        
        if (MIN_INDEX != i) {
            temp = K[i];
            K[i] = K[MIN_INDEX];
            K[MIN_INDEX] = temp;
        }
    }
}

int main() {
    int N, i;

    printf("Enter number of elements: ");
    scanf("%d", &N);

    int K[N];
    printf("Enter %d elements:\n", N);
    for (i = 0; i < N; i++) {
        scanf("%d", &K[i]);
    }

    selectionSort(K, N);

    printf("Sorted elements:\n");
    for (i = 0; i < N; i++) {
        printf("%d ", K[i]);
    }
    printf("\n");

    return 0;
}