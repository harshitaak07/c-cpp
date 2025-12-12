#include<stdio.h>
void selectionsort(int arr[], int n)
{
    int key,temp;
    for(int i=0; i<n-1; i++)
    {
        key=i;
        for(int j=i+1; j<n; j++)
        {
            if(arr[j]>arr[key])
            {
                key=j;
            }
        }
        temp=arr[key];
        arr[key]=arr[i];
        arr[i]=temp;
    }
}

int main()
{
    int n,arr[100];
    printf("Enter the number of elements you want to enter:\n");
    scanf("%d",&n);
    printf("Enter the elements of the array:\n");
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Initial array is : \n");
    for(int i=0; i<n; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    selectionsort(arr,n);
    printf("The sorted array is : \n");
    for(int i=0; i<n; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}





