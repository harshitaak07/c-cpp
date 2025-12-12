//count sort
#include<stdio.h>
#include<stdlib.h>
void printarray(int a[],int n){
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}
void counting(int a[],int n){
    int *new=(int *)calloc(n,sizeof(int));
    int cum=0;
    int i,j;
    int max=a[0];
    for(i=0;i<n;i++) //finding maximum value in original array
    {
        if(max<a[i]){
            max=a[i];
        }
    }
    int *arr=(int *)calloc(max+1,sizeof(int));      //counting array
    for(i=0;i<n;i++){       //storing frequency of elements from original array to counting array
        arr[a[i]]+=1;
    }
    for(i=0;i<max+1;i++){       //storing the cumulative values
        cum+=arr[i];
        arr[i]=cum;
    }
    for(int i=n-1;i>=0;i--){
        arr[a[i]]=arr[a[i]]-1;
        new[arr[a[i]]]=a[i];
    }
    printarray(new,n);
}
int main(){
    int arr[]={2,6,8,6,9,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    counting(arr,n);
    return 0;
}


