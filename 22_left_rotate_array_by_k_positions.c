#include <stdio.h>
int main(void) {
    int n, k, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    if (n <= 0) return 0;
    k = ((k % n) + n) % n;
    for (int i = 0; i < n; i++) printf("%d ", a[(i + k) % n]);
    return 0;
}
