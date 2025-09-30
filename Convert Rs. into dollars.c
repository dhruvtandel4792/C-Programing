#include <stdio.h>

int main() {
    float rupees, dollars;

    printf("Enter amount in Rs: ");
    scanf("%f", &rupees);

    dollars = rupees / 48;

    printf("Amount in dollars = %.2f\n", dollars);

    return 0;
}

