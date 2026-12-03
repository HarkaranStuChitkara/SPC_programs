#include <stdio.h>
int main(void) {
    int balance, pin, entered, attempts = 0, locked = 0, choice, amount;
    scanf("%d%d", &balance, &pin);
    while (attempts < 3) {
        scanf("%d", &entered);
        if (entered == pin) break;
        attempts++;
    }
    if (attempts == 3) { printf("Account Locked"); return 0; }
    while (scanf("%d", &choice) == 1 && choice != 0) {
        if (choice == 1) {
            scanf("%d", &amount);
            if (amount > 0 && amount <= balance && amount <= 20000) {
                balance -= amount; printf("Balance: %d\n", balance);
            } else printf("Withdrawal declined\n");
        } else if (choice == 2) printf("Balance: %d\n", balance);
        else printf("Invalid option\n");
    }
    return 0;
}
