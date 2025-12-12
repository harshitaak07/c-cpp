#include<stdio.h>
int main()
{
    int n,i=0,sumE=0,sumO=0,x;
    printf("Please Enter the number");
    scanf("%d",&n);
    while(n>0)
    {
        int r;
        r = n%10;
        if(i%2!=0)
        {
            sumE = sumE + r;
        }
        else
        {
            sumO = sumO + r;
        }
        n = n/10;
        i = i + 1;
    }
    int sum;
    sum = sumO*3 + sumE;
    if(i!=8)
    {
        printf("Invalid Input");
    }
    else
    {
        x = sum%10;
        if(x==0)
        {
            printf("Lucky Number");
        }
        else
        {
            printf("Not a Lucky Number");
        }
    }
}
