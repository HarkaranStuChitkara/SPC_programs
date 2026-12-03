#include <stdio.h>
int main(void) {
    unsigned int n;
    scanf("%u", &n);
    n &= 255u;
    for (int i = 7; i >= 0; i--) printf("%u", (n >> i) & 1u);
    return 0;
}
