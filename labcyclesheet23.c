#include<stdio.h>
int main()
{
    int p,a;
    for(int i=0; i<5; i++)
    {
        float d;
        printf("Enter product code");
        scanf("%d",&p);
        printf("Enter product amount");
        scanf("%d",&a);
        if(a<0)
        {
            printf("Invalid Input\n");
        }
        else if(a>1000 && p==1)
        {
          d = a - a/10;
          printf("Thanks the discounted amount is %.2f\n",d);
        }
        else if(a>750 && p==2)
        {
          d = a - a/20;
          printf("Thanks the discounted amount is %.2f\n",d);
        }
        else if(a>500 && p==3)
        {
          d = a - a/10;
          printf("Thanks the discounted amount is %.2f\n",d);
        }
    }
}
