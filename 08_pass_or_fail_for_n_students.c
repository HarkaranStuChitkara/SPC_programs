#include <stdio.h>
int main(void) {
    int n, marks, pass = 0, fail = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &marks);
        if (marks >= 40 && marks <= 100) pass++;
        else fail++;
    }
    printf("Pass = %d\nFail = %d", pass, fail);
    return 0;
}
