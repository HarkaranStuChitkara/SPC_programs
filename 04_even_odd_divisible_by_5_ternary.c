#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    printf("%s and %s", n % 2 == 0 ? "Even" : "Odd",
           n % 5 == 0 ? "Divisible by 5" : "Not divisible by 5");
    return 0;
}
