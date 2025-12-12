#include<stdio.h>
int main()
{
    int n,a[100],b[100],c[100],E=0,O=0,temp,num,count=0;
    printf("Number of players");
    scanf("%d",&n);
    printf("Enter Players\n");
    for(int i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
        printf(" ");
        if(a[i]<0)
        {
            count = count + 1;
        }
    }
    if(count >=1){
        printf("Invalid");
    }
    else{
    for(int i=0; i<n; i++)
    {
        if(a[i]%2==0)
        {
            b[E]=a[i];
            E++;
        }
        else
        {
            c[O]=a[i];
            O++;
        }
    }
    for(int i=0; i<E; i++)
    {
        temp = b[i];
        for(int j=i+1; j<E; j++)
        {
            if(temp>b[j])
            {
                temp = b[j];
                b[j] = b[i];
                b[i] = temp;
            }
        }
    }
    printf("\n");
    for(int i=0; i<O; i++)
    {
        temp = c[i];
        for(int j=i+1; j<O; j++)
        {
            if(temp>c[j])
            {
                temp = c[j];
                c[j] = c[i];
                c[i] = temp;
            }
        }
    }
    printf("Even Players\n");
    for(int i=0; i<E; i++)
    {
        printf("%d",b[i]);
        printf(" ");
    }
    printf("\n\n");
    printf("Odd Players\n");
    for(int i=0; i<O; i++)
    {
        printf("%d",c[i]);
        printf(" ");
    }
    }
}
