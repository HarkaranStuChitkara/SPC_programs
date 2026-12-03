#include <stdio.h>
int nextValue(int n) {
    int sum = 0;
    while (n) { int d = n % 10; sum += d * d; n /= 10; }
    return sum;
}
int isHappy(int n) {
    int slow = n, fast = n;
    do { slow = nextValue(slow); fast = nextValue(nextValue(fast)); }
    while (slow != fast);
    return slow == 1;
}
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    for (int n = a; n <= b; n++) if (n > 0 && isHappy(n)) printf("%d ", n);
    return 0;
}
