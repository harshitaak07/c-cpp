#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct BankMgmt
    {
        int AccNumber;
        char CustName[30];
        int AvlBalance;
        char AccType[30];
    };
struct BankMgmt b[1];
void withdrawal()
{
        int a;
        printf("Amount to be withdrawn:\n");
        scanf("%d",&a);
        if(a<=b[1].AvlBalance)
        {
            b[1].AvlBalance = b[1].AvlBalance - a;
            printf("Amount to be withdrawn : %d & available balance : %d\n",a,b[1].AvlBalance);
        }
        else
        {
            printf("Invalid amount request, check balance.");
        }
}

void deposit()
{
    int x;
    printf("Amount to be deposited:\n");
    scanf("%d",&x);
    printf("Amount Deposited : %d\n",x);
     b[1].AvlBalance = b[1].AvlBalance + x;
    printf("Available Balance is : %d\n",b[1].AvlBalance);

}

void displaybalance()
{
   printf("Account Number : %d\n",b[1].AccNumber);
   printf("Customer Name : %s\n",b[1].CustName);
   printf("Available Balance : %d\n",b[1].AvlBalance);
   printf("Account Type : %s\n",b[1].AccType);
}

int main()
{
    printf("Enter Account Number:");
    scanf("%d",&b[1].AccNumber);
    printf("Enter Customer Name\n");
    gets(b[1].CustName);
    printf("\n");
    printf("Available Balance");
    scanf("%d",&b[1].AvlBalance);
    printf("Account type\n");
    gets(b[1].AccType);
    printf("\n\n");
    int n;
    printf("Enter your choice\n");
    scanf("%d",&n);
    while(1)
    {
       switch(n)
       {
           case 1:
               withdrawal();
               break;
           case 2:
               deposit();
               break;
           case 3:
               displaybalance();
               break;
           case 4:
               exit(0);
           default:
               printf("Please Enter a valid statement");
       }
    }
}
