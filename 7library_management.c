#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct book{
   int bookNo;
   char bookName[50];
   char authorName[50];
   int noOfPages;
};

struct book library[100];
int numBooks=0;

void add_book(){
    int num, i;

    printf("How many records you want to add: ");
    scanf("%d", &num);
    printf("-------------------------------------\n");
    printf("Add Details of %d book\n",num);
    printf("-------------------------------------\n");



    for (i = 0; i < num; i++) {
        printf("\nEnter Book No.: ");
        scanf("%d", &library[numBooks].bookNo);

        printf("Enter Book Name: ");
        // scanf("%[^\n]%*c", library[numBooks].bookName);
        getchar();
        fgets(library[numBooks].bookName,50, stdin);

        printf("Enter Author Name: ");
        // scanf("%[^\n]%*c", library[numBooks].authorName);
        fgets(library[numBooks].authorName,50, stdin);


        printf("Enter No. of Pages: ");
        scanf("%d", &library[numBooks].noOfPages);

        numBooks++;
    }
}

void display_book(){

    printf("\nDetails of All Books\n");
    printf("----------------------------------------------------\n");
    printf("Book No.\tBook Name\tAuthor Name\tNo. of Pages\n");
    printf("----------------------------------------------------\n");
    for (int i = 0; i < numBooks; i++) {
        printf("%d\t\t%s\t\t%s\t\t%d\n", library[i].bookNo, library[i].bookName, library[i].authorName, library[i].noOfPages);
    }
}

void list_books(){
    char author_name[50];
    int foundBook = 0;

    printf("\nEnter Author Name: ");
    getchar();
    fgets(author_name,50, stdin);

    printf("\nBooks by %s\n", author_name);
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");
    printf("Book No.\tBook Name\tAuthor Name\tNo. of Pages\n");
    printf("-----------------------------------------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < numBooks; i++) {
        if (strcmp(author_name, library[i].authorName) == 0) {
            printf("%d\t\t%s\t\t%s\t\t%d\n", library[i].bookNo, library[i].bookName, library[i].authorName, library[i].noOfPages);
            foundBook++;
        }
    }

    if (foundBook==0) {
        printf("No match found\n");
    }
}

void count_of_books(){
    printf("\nTotal number of books in the library: %d\n", numBooks);
}

int main()
{
    int choice;
    while(1){

        printf("               MENU\n");
        printf("-------------------------------------\n");
        printf("PRESS 1.TO ADD BOOK DETAILS.\n");
        printf("PRESS 2.TO DISPLAY BOOK DETAILS.\n");
        printf("PRESS 3.TO DISPLAY BOOK OF GIVEN AUTHOR.\n");
        printf("PRESS 4.TO COUNT NUMBER OF BOOKS.\n");
        printf("PRESS 5.TO EXIT.\n");
        printf("-------------------------------------\n");

        printf("Enter Your Choice:");
        scanf("%d",&choice);
        scanf("%*c");

        switch(choice){
            case 1:
                add_book();
                break;
            case 2:
                display_book();
                break;
            case 3:
                list_books();
                break;
            case 4:
                count_of_books();
                break;
            case 5:
                exit(0);
            default:
                printf("Enter a number between 1 and 5");
                break;
            }
        }

    return 0;
}
