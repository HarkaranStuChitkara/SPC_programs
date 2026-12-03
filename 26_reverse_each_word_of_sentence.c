#include <stdio.h>
#include <string.h>
int main(void) {
    char s[500];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    int start = 0, len = (int)strlen(s);
    for (int i = 0; i <= len; i++) {
        if (s[i] == ' ' || s[i] == '\n' || s[i] == '\0') {
            for (int l = start, r = i - 1; l < r; l++, r--) {
                char t = s[l]; s[l] = s[r]; s[r] = t;
            }
            start = i + 1;
        }
    }
    printf("%s", s);
    return 0;
}
