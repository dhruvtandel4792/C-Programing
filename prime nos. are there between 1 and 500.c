#include <stdio.h>

int main() {
    int num, i, flag, count = 0;

    for (num = 2; num <= 500; num++) {
        flag = 1;
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                flag = 0;
                break;
            }
        }
        if (flag)
            count++;
    }

    printf("Number of prime numbers between 1 and 500 = %d\n", count);

    return 0;
}
