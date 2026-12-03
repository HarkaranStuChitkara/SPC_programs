#include <stdio.h>
int main(void) {
    unsigned int n;
    int count = 0;
    scanf("%u", &n);
    while (n) { count += n & 1u; n >>= 1; }
    printf("%d", count);
    return 0;
}
