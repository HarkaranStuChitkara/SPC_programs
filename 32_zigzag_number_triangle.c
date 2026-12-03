#include <stdio.h>
int main(void) {
    int n, value = 1;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        int row[100];
        for (int j = 0; j < i; j++) row[j] = value++;
        if (i % 2) for (int j = 0; j < i; j++) printf("%d ", row[j]);
        else for (int j = i - 1; j >= 0; j--) printf("%d ", row[j]);
        printf("\n");
    }
    return 0;
}
