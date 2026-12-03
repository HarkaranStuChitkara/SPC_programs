#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    for (int start = 1; start <= n / 2; start++) {
        int sum = 0;
        for (int end = start; sum < n; end++) {
            sum += end;
            if (sum == n) {
                for (int x = start; x <= end; x++) printf("%d ", x);
                printf("\n");
                break;
            }
        }
    }
    return 0;
}
