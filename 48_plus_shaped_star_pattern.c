#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    if(n%2==0) { printf("Enter an odd size"); return 0; }
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) printf((i==n/2 || j==n/2) ? "* " : "  ");
        printf("\n");
    }
    return 0;
}
