#include <stdio.h>

void merge(int a[], int low, int mid, int high) {
    int h = low, i = low, j = mid + 1;
    int b[high + 1]; // Temporary array

    // Merge two sorted subarrays into b[]
    while (h <= mid && j <= high) {
        if (a[h] <= a[j]) {
            b[i] = a[h];
            h++;
        } else {
            b[i] = a[j];
            j++;
        }
        i++;
    }

    // Copy remaining elements (if any)
    if (h > mid) {
        while (j <= high) {
            b[i] = a[j];
            j++;
            i++;
        }
    } else {
        while (h <= mid) {
            b[i] = a[h];
            h++;
            i++;
        }
    }

    // Copy merged array back to original array a[]
    for (int k = low; k <= high; k++) {
        a[k] = b[k];
    }
}

// Example usage of merge function
int main() {
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int low = 0, high = n - 1, mid = (low + high) / 2;

    // Example: Merge two sorted halves
    // NOTE: First half and second half should already be sorted for proper merge
    merge(a, low, mid, high);

    printf("Array after merging:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}