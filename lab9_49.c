 
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *intPtr;
    char *charPtr;
    float *floatPtr;

    intPtr = (int*)malloc(sizeof(int));
    if (intPtr == NULL) {
        printf("Memory allocation failed for int.\n");
        return 1;
    }

    charPtr = (char*)malloc(sizeof(char)); 
    if (charPtr == NULL) {
        printf("Memory allocation failed for char.\n");
        free(intPtr); 
        return 1;
    }

    floatPtr = (float*)malloc(sizeof(float));
    if (floatPtr == NULL) {
        printf("Memory allocation failed for float.\n");
        free(intPtr); 
        free(charPtr);
        return 1;
    }

	
    printf("Enter intptr=");
    scanf("%d",intPtr);
    
    printf("Enter charptr=");
    scanf(" %c",charPtr);
    
    printf("Enter floatptr=");
    scanf("%f",floatPtr);

    printf("Value of int: %d\n", *intPtr);
    printf("Value of char: %c\n", *charPtr);
    printf("Value of float: %.2f\n", *floatPtr);

    free(intPtr);  
    free(charPtr);  
    free(floatPtr); 

    printf("Memory deallocated successfully.\n");

    return 0;
}
