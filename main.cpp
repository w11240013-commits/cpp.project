#include <stdio.h>

struct Account
{
    int id;
    char name[50];
    float balance;
};

struct Account acc = {1, "John", 1000};

void depositMoney()
{
    float amount;

    printf("Enter deposit amount: ");
    scanf("%f", &amount);

    acc.balance = acc.balance + amount;

    printf("Deposit successful.\n");
}

void withdrawMoney()
{
    float amount;

    printf("Enter withdraw amount: ");
    scanf("%f", &amount);

    if(amount <= acc.balance)
    {
        acc.balance = acc.balance - amount;
        printf("Withdrawal successful.\n");
    }
    else
    {
        printf("Insufficient balance.\n");
    }
}

void checkBalance()
{
    printf("Current balance: %.2f\n", acc.balance);
}

int main()
{
    int choice;

    do
    {
        printf("\n===== BANK MENU =====\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                checkBalance();
                break;

            case 2:
                depositMoney();
                break;

            case 3:
                withdrawMoney();
                break;

            case 4:
                printf("Goodbye.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while(choice != 4);

    return 0;
}