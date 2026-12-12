
#include <stdio.h>

struct Bank {
    int acc_no;
    char name[50];
    float balance;
};

int main() {
    struct Bank b[3];
    int i, highest = 0;
    float total = 0;

    // Input details
    for(i = 0; i < 3; i++) {
        printf("\nEnter Details of Customer %d\n", i + 1);

        printf("Account Number: ");
        scanf("%d", &b[i].acc_no);

        printf("Account Holder Name: ");
        scanf("%49s", b[i].name);

        printf("Account Balance: ");
        scanf("%f", &b[i].balance);

        total += b[i].balance;

        if(b[i].balance > b[highest].balance) {
            highest = i;
        }
    }

    // Display details
    printf("\n--- Bank Details ---\n");

    for(i = 0; i < 3; i++) {
        printf("\nAccount No: %d", b[i].acc_no);
        printf("\nName: %s", b[i].name);
        printf("\nBalance: %.2f\n", b[i].balance);
    }

    // Highest balance
    printf("\n--- Highest Balance ---\n");
    printf("Account Holder: %s\n", b[highest].name);
    printf("Balance: %.2f\n", b[highest].balance);

    // Total balance
    printf("\nTotal Balance: %.2f\n", total);

    return 0;
}
