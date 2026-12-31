#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000000) {
        puts("Invalid input");
        return 1;
    }
    double sum = 0.0;
    for (int k = n; k >= 1; --k)
        sum += 1.0 / k;
    printf("Harmonic sum: %.6f\n", sum);
    return 0;
}
