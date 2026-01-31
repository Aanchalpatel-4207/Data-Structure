#include <stdio.h>

// Function to partition the array
int partition(int K[], int LB, int UB) {
    int KEY = K[LB];
    int I = LB;
    int J = UB;
    int temp;

    while (I < J) {
        // Move I to the right until element >= KEY
        while (K[I] <= KEY && I < UB)
            I++;

        // Move J to the left until element <= KEY
        while (K[J] > KEY)
            J--;

        if (I < J) {
            // Swap K[I] and K[J]
            temp = K[I];
            K[I] = K[J];
            K[J] = temp;
        }
    }

    // Place the pivot (KEY) at its correct position
    temp = K[LB];
    K[LB] = K[J];
    K[J] = temp;

    return J; // Return pivot position
}

// Quick Sort function
void quickSort(int K[], int LB, int UB) {
    if (LB < UB) {
        int pivot = partition(K, LB, UB);
        quickSort(K, LB, pivot - 1); // Left side
        quickSort(K, pivot + 1, UB); // Right side
    }
}

int main() {
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int K[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &K[i]);
    }

    quickSort(K, 0, n - 1);

    printf("Sorted elements:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", K[i]);
    }
    printf("\n");

    return 0;
}