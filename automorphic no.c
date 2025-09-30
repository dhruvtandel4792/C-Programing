#include <stdio.h>

int main() {
    int num, square, temp, digits = 0, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    square = num * num;
    temp = num;

    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    int mod = 1;
    for (i = 0; i < digits; i++) {
        mod *= 10;
    }

    if (square % mod == num)
        printf("Automorphic number\n");
    else
        printf("Not an automorphic number\n");

    return 0;
}
