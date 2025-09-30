#include <stdio.h>

int main() {
    int num, original, reversed = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    if (num < 0) num = -num;

    while (num > 0) {
        reversed = reversed * 10 + (num % 10);
        num /= 10;
    }

    if (original == reversed)
        printf("Palindrome number\n");
    else
        printf("Not a palindrome number\n");

    return 0;
}
