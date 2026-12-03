#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=i;j++)
            if((i+j)%2) printf("%d ", j);
            else printf("%c ", 'A'+(j-1)%26);
        printf("\n");
    }
    return 0;
}
