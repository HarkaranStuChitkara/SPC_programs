#include <stdio.h>
int main(void) {
    int n, sum;
    scanf("%d", &n);
    if (n < 0) n = -n;
    do {
        sum = 0;
        while (n > 0) { sum += n % 10; n /= 10; }
        n = sum;
    } while (n >= 10);
    printf("%d", n);
    return 0;
}
