#include<stdio.h>
int main()
{
    int n,a[5],i=0,r,x;
    scanf("%d",&n);
    if(n==0){
        printf("Invalid");
    }
    else{
    x = n*n;
    while(x>0)
    {
        r=x%10;
        x=x/10;
        a[i] = r;
        i++;
    }
    int sum=0;
    for(int j=0; j<i; j++)
    {
        sum = sum + a[j];
    }
    if(sum==n)
    {
        printf("Neon Number");
    }
    else
    {
       printf("Not a neon number");
    }
    }

}
