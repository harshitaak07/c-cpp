#include<stdio.h>
int main()
{
int a[100],b[100],c[100],d[100],k=0,n,m,temp;
printf("Enter the number of elements of the first tank\n");
scanf("%d",&n);
printf("Enter the items for first tank\n");
for(int i=0; i<n; i++)
{
    scanf("%d",&a[i]);
}
printf("Enter the number of elements of the second tank\n");
scanf("%d",&m);
printf("Enter the items for second tank\n");
for(int i=0; i<m; i++)
{
    scanf("%d",&b[i]);
}
for(int i=m-1; i>=0; i--)
{
   c[i] = b[m-1-i];
}
for(int i=0; i<n; i++)
{
    d[k] = a[i];
    k++;
}
for(int i=k; i<k+n; i++)
{
    d[i] = c[i-4];
}
printf("Elements after merging\n");
for(int i=0; i<m+n; i++)
{
    printf("%d",d[i]);
}
printf("\n");
for(int i=0; i<m+n; i++)
{
    temp = d[i];
    for(int j=i+1; j<m+n; j++)
    {
       if(temp>d[j])
       {
           temp = d[j];
           d[j] = d[i];
           d[i] = temp;
       }
    }
}
printf("Elements after sorting\n");
for(int i=0; i<m+n; i++)
{
    printf("%d",d[i]);
}
printf("\n");
}
