#include <stdio.h>
int fact(int n) { int f = 1; for (int i = 2; i <= n; i++) f *= i; return f; }
int main(void) {
    int n, t, sum = 0;
    scanf("%d", &n); t = n;
    while (t > 0) { sum += fact(t % 10); t /= 10; }
    printf(sum == n ? "Strong number" : "Not a strong number");
    return 0;
}
