#include <stdio.h>
int main(void) {
    int n, a[30][30], top=0, bottom, left=0, right, v=1;
    scanf("%d", &n); bottom=right=n-1;
    while(top<=bottom && left<=right) {
        for(int j=left;j<=right;j++) a[top][j]=v++; top++;
        for(int i=top;i<=bottom;i++) a[i][right]=v++; right--;
        if(top<=bottom) { for(int j=right;j>=left;j--) a[bottom][j]=v++; bottom--; }
        if(left<=right) { for(int i=bottom;i>=top;i--) a[i][left]=v++; left++; }
    }
    for(int i=0;i<n;i++){ for(int j=0;j<n;j++) printf("%3d",a[i][j]); printf("\n"); }
    return 0;
}
