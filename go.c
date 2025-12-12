#include<stdio.h>
struct node
    {
        int data;
        struct node *next;
    };
int main()
{
    struct node *newnode, *head, *temp, *temp1, *temp2, *head1, *head2, *currentnode;
    int choice;
    printf("Do you want to continue");
    scanf("%d",&choice);
    head = 0;
    while(choice == 0) // implements the linked lists
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter element");
        scanf("%d",&newnode->data);
        newnode -> next = 0;
        if(head == 0)
        {
            temp = head = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
        printf("Do you want to continue");
        scanf("%d",&choice);
    }
    temp = head;
    head1 = 0;
    head2 = 0;
    currentnode = head;

    while(choice == 1) // Splits the linked list
    {
        while(currentnode->next != NULL)
        {
            if(currentnode->data = 1)
            {
                if(head1 == 0)
                {
                   temp1 = head1 = currentnode;
                }
                else
                {
                    temp1->next = currentnode;
                    temp1 = currentnode;
                }
            }
            else
            {
                if(head2 == 0)
                {
                    temp2 = head2 = currentnode;
                }
                else
                {
                    temp2->next = currentnode;
                    temp2 = currentnode;
                }
            }
            currentnode = currentnode->next;
        }
        if(temp1->next != NULL)
        {
            temp1->next = NULL;
        }
        if(temp2->next != NULL)
        {
             temp2->next = NULL;
        }
        printf("Enter final choice");
        scanf("%d",&choice);
    }
    temp1 = head1;
    temp2 = head2;

    while(choice == 2) // shows original linked list
    {
        printf("%d ",temp->data);
        temp = temp->next;
    }

    while(choice == 3) // Shows split linked lists
    {
        printf("First list:\n");
        while(temp1 ->next != NULL)
        {
            printf("%d ",temp1->data);
            temp1 = temp1->next;
        }
        printf("\n");
        printf("Second list:\n");
        while(temp2 ->next != NULL)
        {
            printf("%d ",temp2->data);
            temp2 = temp2->next;
        }
    }
}

