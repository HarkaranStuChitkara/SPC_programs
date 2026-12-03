#include <stdio.h>
int main(void) {
    unsigned int n;
    int k;
    scanf("%u%d", &n, &k);
    if (k < 0 || k >= (int)(sizeof(n) * 8)) return 0;
    printf("Set: %u\n", n | (1u << k));
    printf("Clear: %u\n", n & ~(1u << k));
    printf("Toggle: %u\n", n ^ (1u << k));
    return 0;
}
