#include<stdio.h>
void sort(int *largest, char *product,int n)
{
    for(int i=0; i<n; i++)
    {
        int temp = *(largest+i);
        char k = *(product + i);
        for(int j=i+1; j<n; j++)
        {
            if(*(largest+i) > *(largest+j))
            {
                temp = *(largest+j);
                *(largest+j) = *(largest+i);
                *(largest+i) = temp;
                k = *(product + j);
                *(product + j) = *(product + i);
                *(product+i) = k;
            }
        }
    }
    for(int i=0; i<n; i++)
    {
        printf("%d %c\n",*(largest+i),*(product+i));
    }
}
int main()
{
    int n,a[20];
    char b[20];
    printf("Enter the number of products");
    scanf("%d",&n);
    printf("Enter the name and price of each product\n");
    for(int i=0; i<n; i++)
    {
        scanf("%c %d\n",&b[i],&a[i]);
    }
    sort(a,b,n);
}
