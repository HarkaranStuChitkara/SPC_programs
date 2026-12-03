#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    for(int i=1;i<=n;i++) {
        for(int s=0;s<n-i;s++) printf(" ");
        for(int j=1;j<=2*i-1;j++)
            if(j==1 || j==2*i-1) printf("%d", i); else printf(" ");
        printf("\n");
    }
    for(int i=n-1;i>=1;i--) {
        for(int s=0;s<n-i;s++) printf(" ");
        for(int j=1;j<=2*i-1;j++)
            if(j==1 || j==2*i-1) printf("%d", i); else printf(" ");
        printf("\n");
    }
    return 0;
}
