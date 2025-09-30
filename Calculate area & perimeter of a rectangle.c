#include <stdio.h>

int main() {
    float L, B, area, perimeter;

    printf("Enter length and breadth of rectangle: ");
    scanf("%f %f", &L, &B);

    area = L * B;
    perimeter = 2 * (L + B);

    printf("Area = %.2f\n", area);
    printf("Perimeter = %.2f\n", perimeter);

    return 0;
}
