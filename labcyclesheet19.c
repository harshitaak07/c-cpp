#include<stdio.h>
void day_name(int *x)
{
    printf("%c\n",*x);
}
int main()
{
    char arr[7][30] = {"M", "T", "W", "H", "F", "S", "N"};
    int n;
    printf("The Corresponding Day's Number\n");
    scanf("%d",&n);
    if(n>7)
    {
        printf("Invalid Input\n");
    }
    else
    {
        day_name(&arr[n-1]);
    }
}
