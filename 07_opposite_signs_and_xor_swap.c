#include <stdio.h>
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    printf((a < 0 && b > 0) || (a > 0 && b < 0) ?
           "Opposite signs\n" : "Same sign or zero\n");
    a ^= b; b ^= a; a ^= b;
    printf("After XOR swap: %d %d", a, b);
    return 0;
}
