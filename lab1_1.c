#include <stdio.h>
#define PI 3.14
void main()
{
    int r;
    float area;

    printf("Enter r=");
    scanf("%d",&r);

    area = r * r * PI;
    printf("Area=%f",area);
}
