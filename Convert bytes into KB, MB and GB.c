#include <stdio.h>

int main() {
    double bytes, kb, mb, gb;

    printf("Enter size in bytes: ");
    scanf("%lf", &bytes);

    kb = bytes / 1024;
    mb = kb / 1024;
    gb = mb / 1024;

    printf("Size in KB = %.2lf\n", kb);
    printf("Size in MB = %.2lf\n", mb);
    printf("Size in GB = %.2lf\n", gb);

    return 0;
}
