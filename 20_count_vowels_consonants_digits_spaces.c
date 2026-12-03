#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[500];
    int v = 0, c = 0, d = 0, spaces = 0;
    fgets(s, sizeof(s), stdin);
    for (int i = 0; s[i]; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (isalpha(ch)) {
            ch = (unsigned char)tolower(ch);
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') v++;
            else c++;
        } else if (isdigit(ch)) d++;
        else if (ch == ' ') spaces++;
    }
    printf("Vowels=%d\nConsonants=%d\nDigits=%d\nSpaces=%d", v, c, d, spaces);
    return 0;
}
