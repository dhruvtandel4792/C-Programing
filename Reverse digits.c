#include <stdio.h>

int main() {
    int num, reversed = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    int original = num;
    if (num < 0) num = -num;  // Handle negative numbers

    while (num > 0) {
        reversed = reversed * 10 + (num % 10);
        num /= 10;
    }

    if (original < 0)
        reversed = -reversed;

    printf("Reversed number = %d\n", reversed);

    return 0;
}
