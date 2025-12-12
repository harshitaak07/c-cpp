#include<stdio.h>
struct date
{
    int Date;
};

int main()
{
    int n;
    printf("Number of dates");
    scanf("%d",&n);
    struct date d[n];
    for(int i=0; i<n; i++)
    {
          printf("Enter date 1 (XXXXXXXX)");
          scanf("%d",&d[i].Date);
    }

    int a = d[0].Date;
    int b = a/1000000;
    int c = a/10000;
    int x = c%100;
    int e = a%10000;

    int k = d[1].Date;
    int l = k/1000000;
    int m = k/10000;
    int y = m%100;
    int o = k%10000;

    int first=0,second=0,third=0;
    if(b!=l)
    {
        int first = b-l;
    }
    if(x!=y)
    {
        int second = (x-y-1)*31;
    }
    if(e!=o)
    {
        int third = (e-o-1)*365;
    }
    int final = first + second + third;
    printf("The number of days is: %d",final);
    return 0;
}
