#include <stdio.h>
int main() {
    int balance = 0, choice, amount;
    while (1) {
        printf("\n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter amount to deposit: ");
            scanf("%d", &amount);
            if (amount > 0) {
                balance += amount;
                printf("Deposited %d successfully!\n", amount);
            } else {
                printf("Invalid deposit amount!\n");
            }
        }
        else if (choice == 2) {
            printf("Enter amount to withdraw: ");
            scanf("%d", &amount);
            if (amount > 0 && amount <= balance) {
                balance -= amount;
                printf("Withdrawn %d successfully!\n", amount);
            } else {
                printf("Insufficient balance or invalid amount!\n");
            }
        }
        else if (choice == 3) {
            printf("Current Balance: %d\n", balance);
        }
        else if (choice == 4) {
            printf("Thank you for using our Bank System!\n");
            break;
        }
        else {
            printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}