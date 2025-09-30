#include <stdio.h>

int main() {
    int num, i, flag;

    for (num = 2; num <= 500; num++) {
        flag = 1;
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                flag = 0;
                break;
            }
        }
        if (flag)
            printf("%d ", num);
    }

    printf("\n");
    return 0;
}
