#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Account {
    int accNo;
    char name[50];
    float balance;
};

int main() {
    struct Account a;
    FILE *fp;
    int choice;
    while (1) {
        printf("\n1.Create Account\n2.Deposit\n3.Withdraw\n4.Check Balance\n5.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 5) break;
        if (choice == 1) {
            fp = fopen("bank.txt", "a");
            printf("Enter account no, name, balance: ");
            scanf("%d %s %f", &a.accNo, a.name, &a.balance);
            fwrite(&a, sizeof(a), 1, fp);
            fclose(fp);
        } else if (choice == 2 || choice == 3 || choice == 4) {
            int acc, found = 0;
            float amt;
            FILE *temp = fopen("temp.txt", "w");
            fp = fopen("bank.txt", "r");
            printf("Enter account no: ");
            scanf("%d", &acc);
            while (fread(&a, sizeof(a), 1, fp)) {
                if (a.accNo == acc) {
                    found = 1;
                    if (choice == 2) {
                        printf("Enter amount to deposit: ");
                        scanf("%f", &amt);
                        a.balance += amt;
                    } else if (choice == 3) {
                        printf("Enter amount to withdraw: ");
                        scanf("%f", &amt);
                        if (a.balance >= amt) a.balance -= amt;
                        else printf("Insufficient balance\n");
                    } else printf("Balance: %.2f\n", a.balance);
                }
                fwrite(&a, sizeof(a), 1, temp);
            }
            fclose(fp);
            fclose(temp);
            remove("bank.txt");
            rename("temp.txt", "bank.txt");
            if (!found) printf("Account not found\n");
        } else printf("Invalid choice\n");
    }
    return 0;
}

