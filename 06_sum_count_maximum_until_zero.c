#include <stdio.h>
int main(void) {
    int n, sum = 0, count = 0, max = 0;
    while (scanf("%d", &n) == 1 && n != 0) {
        if (count == 0 || n > max) max = n;
        sum += n;
        count++;
    }
    if (count) printf("Sum = %d\nCount = %d\nMaximum = %d", sum, count, max);
    else printf("No numbers entered");
    return 0;
}
