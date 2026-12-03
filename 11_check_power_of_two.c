#include <stdio.h>
int main(void) {
    unsigned int n;
    scanf("%u", &n);
    printf(n != 0 && (n & (n - 1)) == 0 ? "Power of two" : "Not a power of two");
    return 0;
}
