#include <stdio.h>
int main(void) {
    int n, temp, digits = 0, sum = 0;
    scanf("%d", &n);
    if (n < 0) { printf("Not Armstrong"); return 0; }
    temp = n;
    do { digits++; temp /= 10; } while (temp != 0);
    temp = n;
    do {
        int digit = temp % 10, power = 1;
        for (int i = 0; i < digits; i++) power *= digit;
        sum += power;
        temp /= 10;
    } while (temp != 0);
    printf(sum == n ? "Armstrong" : "Not Armstrong");
    return 0;
}
