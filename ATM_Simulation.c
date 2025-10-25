#include <stdio.h>

void atmMenu() {
    printf("ATM Menu:\n");
    printf("1. Check Balance\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Exit\n");
}

int main() {
    int choice;
    double balance = 1000.0;
    double amount;

    do {
        atmMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Current Balance: %.2lf\n", balance);
                break;
            case 2:
                printf("Enter amount to deposit: ");
                scanf("%lf", &amount);
                balance += amount;
                printf("Amount deposited. New Balance: %.2lf\n", balance);
                break;
            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%lf", &amount);
                if(amount <= balance) {
                    balance -= amount;
                    printf("Amount withdrawn. New Balance: %.2lf\n", balance);
                } else {
                    printf("Insufficient Balance!\n");
                }
                break;
            case 4:
                printf("Thank you for using ATM.\n");
                break;
            default:
                printf("Invalid Choice!\n");
        }
    } while(choice != 4);

    return 0;
}

