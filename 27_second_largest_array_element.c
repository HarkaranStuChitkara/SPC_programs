#include <stdio.h>
#include <limits.h>
int main(void) {
    int n, x, first = INT_MIN, second = INT_MIN;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x > first) { second = first; first = x; }
        else if (x > second && x < first) second = x;
    }
    if (second == INT_MIN) printf("No distinct second largest");
    else printf("%d", second);
    return 0;
}
