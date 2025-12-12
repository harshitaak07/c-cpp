
//Linear Searching
#include<stdio.h>
int main()
{
    int a[100],n,b,c[100],count=0;
    printf("Enter the number of elements\n");
    scanf("%d",&n);
    printf("Element to be searched\n");
    scanf("%d",&b);
    for(int i=0; i<n; i++)
    {
        printf("Enter Number %d\n",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=0; i<n; i++)
    {
        if(a[i]==b)
        {
            c[count]=i;
            count = count + 1;
        }
    }
    if(count>0)
    {
        printf("The element was found at %d places\n",count);
        for(int i=0; i<count; i++)
        {
            printf("The element was found at %d index\n",c[i]);
        }
    }
    else
    {
        printf("Not found!\n");
    }
return 0;
}

