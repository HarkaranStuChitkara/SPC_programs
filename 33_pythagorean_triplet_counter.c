#include <stdio.h>
int main(void) {
    int n, a[100], count = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            for (int k = j + 1; k < n; k++) {
                int x = a[i], y = a[j], z = a[k];
                if (x*x + y*y == z*z || x*x + z*z == y*y || y*y + z*z == x*x)
                    count++;
            }
    printf("%d", count);
    return 0;
}
