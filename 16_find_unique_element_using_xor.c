#include <stdio.h>
int main(void) {
    int n, x = 0, value;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) { scanf("%d", &value); x ^= value; }
    printf("%d", x);
    return 0;
}
