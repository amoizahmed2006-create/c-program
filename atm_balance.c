#include <stdio.h>

void check_balance(float *balance)
{
    printf("Balance = %.2f\n", *balance);
}

void deposit(float *balance)
{
    float amount;

    printf("Enter amount to deposit: ");
    scanf("%f", &amount);

    if (amount > 0)
    {
        *balance = *balance + amount;
        printf("Deposit successful\n");
    }
    else
    {
        printf("Invalid amount\n");
    }
}

void withdraw(float *balance)
{
    float amount;

    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);

    if (amount <= 0)
    {
        printf("Invalid amount\n");
    }
    else if (amount > *balance)
    {
        printf("Insufficient balance\n");
    }
    else
    {
        *balance = *balance - amount;
        printf("Withdrawal successful\n");
    }
}

void transfer(float *balance)
{
    float amount;

    printf("Enter amount to transfer: ");
    scanf("%f", &amount);

    if (amount <= 0)
    {
        printf("Invalid amount\n");
    }
    else if (amount > *balance)
    {
        printf("Insufficient balance\n");
    }
    else
    {
        *balance = *balance - amount;
        printf("Transfer successful\n");
    }
}

int main()
{
    char name[50];
    int account_number;
    float balance;
    int choice;

    printf("Enter name: ");
    scanf(" %[^\n]", name);

    printf("Enter account number: ");
    scanf("%d", &account_number);

    printf("Enter initial balance: ");
    scanf("%f", &balance);

    do
    {
        printf("\n----- ATM MENU -----\n");
        printf("1. Check Balance\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Transfer\n");
        printf("5. Account Details\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);
        

        switch (choice)
        {
            case 1:
                check_balance(&balance);
                break;

            case 2:
                deposit(&balance);
                break;

            case 3:
                withdraw(&balance);
                break;

            case 4:
                transfer(&balance);
                break;

            case 5:
                printf("\nName: %s\n", name);
                printf("Account Number: %d\n", account_number);
                printf("Balance: %.2f\n", balance);
                break;

            case 6:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 6);

    return 0;
}