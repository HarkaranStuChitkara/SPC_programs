#include <stdio.h>
int armstrong(int n) {
    int t = n, digits = 0, sum = 0;
    do { digits++; t /= 10; } while (t);
    t = n;
    do {
        int d = t % 10, p = 1;
        for (int i = 0; i < digits; i++) p *= d;
        sum += p; t /= 10;
    } while (t);
    return sum == n;
}
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    for (int i = a; i <= b; i++) if (i >= 0 && armstrong(i)) printf("%d ", i);
    return 0;
}
