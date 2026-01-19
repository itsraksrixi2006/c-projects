#include <stdio.h>

struct Bank {
    int accNo;
    char name[50];
    float balance;
};

int main() {
    struct Bank b;
    int choice;
    float amount;

    printf("Enter Account Number: ");
    scanf("%d", &b.accNo);

    printf("Enter Name: ");
    scanf("%s", b.name);

    printf("Enter Initial Balance: ");
    scanf("%f", &b.balance);

    do {
        printf("\n\n--- BANK MENU ---");
        printf("\n1. Deposit");
        printf("\n2. Withdraw");
        printf("\n3. Balance Enquiry");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter deposit amount: ");
                scanf("%f", &amount);
                b.balance += amount;
                printf("Amount Deposited Successfully");
                break;

            case 2:
                printf("Enter withdrawal amount: ");
                scanf("%f", &amount);
                if (amount <= b.balance) {
                    b.balance -= amount;
                    printf("Withdrawal Successful");
                } else {
                    printf("Insufficient Balance");
                }
                break;

            case 3:
                printf("Account Number: %d", b.accNo);
                printf("\nName: %s", b.name);
                printf("\nBalance: %.2f", b.balance);
                break;

            case 4:
                printf("Thank You!");
                break;

            default:
                printf("Invalid Choice");
        }
    } while(choice != 4);

    return 0;
}
