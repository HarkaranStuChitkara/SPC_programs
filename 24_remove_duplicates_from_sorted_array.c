#include <stdio.h>
int main(void) {
    int n, a[100], m = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++)
        if (m == 0 || a[i] != a[m - 1]) a[m++] = a[i];
    for (int i = 0; i < m; i++) printf("%d ", a[i]);
    return 0;
}
