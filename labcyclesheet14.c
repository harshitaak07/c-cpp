#include<stdio.h>
int main()
{
    int n,a[4],r,i=0;
    scanf("%d",&n);
    if(n<0){
        printf("Invalid");
    }
    else{
    while(n>0)
    {
        r=n%10;
        n=n/10;
        a[i] = r;
        i++;
    }
    for(int j=0; j<i; j++)
    {
        int temp = a[0];
        for(int k=j+1; k<i; k++)
        {
            if(a[k]<temp)
            {
                temp=a[k];
                a[k]=a[j];
                a[j]=temp;
            }
        }
    }
    int s= 10*a[0] + a[1];
    int b= 10*a[2] + a[3];
    int x = s+b;
    printf("%d",x);
}
}
