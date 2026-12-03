#include <stdio.h>
int main(void) {
    char s[500];
    int freq[256] = {0}, best = 0;
    fgets(s, sizeof(s), stdin);
    for (int i = 0; s[i]; i++) if ((unsigned char)s[i] != '\n')
        freq[(unsigned char)s[i]]++;
    for (int i = 1; i < 256; i++) if (freq[i] > freq[best]) best = i;
    if (freq[best]) printf("%c occurs %d times", best, freq[best]);
    return 0;
}
