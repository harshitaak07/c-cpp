#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct books
    {
        int no;
        char name[30];
        char author[30];
        int pages;
    };
struct books b[100];
int num=0;
void add()
{
        int a;
        printf("How many records do you want to add? :");
        scanf("%d",&a);
        for(int i=0; i<a; i++)
        {
            printf("Enter book number\n");
            scanf("%d\n",&b[i].no);

            printf("Enter book title\n");
            getchar();
            fgets(b[i].name,30,stdin);

            printf("Enter author name\n");
            fgets(b[i].author,30,stdin);

            printf("Enter number of pages\n");
            scanf("%d\n",&b[i].pages);

            printf("..............\n\n");
            num = num + 1;
        }
}

void display()
{
   printf("Book No.    Book Name    Author Name    No. of Page\n");
        for(int i=0; i<num; i++)
        {
            printf("%d    %s    %s    %d",b[i].no,b[i].name,b[i].author,b[i].pages);
        }
}

void displaybook()
{
   char x[30];
        printf("Enter author name\n");
        gets(x);
        for(int i=0; i<num; i++)
        {
            if(b[i].author == x)
            {
                printf("%s\n",b[i].name);
            }
            else
            {
                printf("No match found\n");
            }
        }
}

void count()
{
   printf("%d",num);
}


int main()
{
    printf("MENU\n");
    printf("..............\n");
    printf("PRESS 1. TO ADD BOOK DETAILS\n");
    printf("PRESS 2. TO DISPLAY BOOK DETAILS\n");
    printf("PRESS 3. TO DISPLAY BOOK OF GIVEN AUTHOR\n");
    printf("PRESS 4. TO COUNT NUMBER OF BOOKS\n");
    printf("PRESS 5. TO EXIT\n");
    printf("..............\n\n");
    int n;
    printf("Enter your choice\n");
    scanf("%d",&n);
    while(1)
    {
       switch(n)
       {
           case 1:
               add();
               break;
           case 2:
               display();
               break;
           case 3:
               displaybook();
               break;
           case 4:
               count();
               break;
           case 5:
               exit(0);
           default:
               printf("Please Enter a valid statement");
       }
    }
}
