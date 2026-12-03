#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    /* Each pass toggles lamps at multiples of the pass number.
       Lamps left on are those at perfect-square positions. */
    for (int i = 1; i * i <= n; i++) printf("%d ", i * i);
    return 0;
}
