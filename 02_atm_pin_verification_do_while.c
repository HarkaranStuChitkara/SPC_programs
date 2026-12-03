#include <stdio.h>
int main(void) {
    const int correctPin = 1234;
    int pin, attempts = 0;
    do {
        printf("Enter PIN: ");
        scanf("%d", &pin);
        attempts++;
        if (pin == correctPin) { printf("Access Granted"); return 0; }
        printf("Incorrect PIN\n");
    } while (attempts < 3);
    printf("Account Locked");
    return 0;
}
