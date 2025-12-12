#include <stdio.h>
#include <stdlib.h>
#define SIZE 100
int queue[SIZE];
int front = -1, rear = -1;/
int is_empty()
{
    return front == -1;
}
int is_full()
{
    return (front == 0 && rear == SIZE - 1) || (rear == front - 1);
}
void enqueue(int item)
{
    if (is_full())
    {
        printf("Queue is full. Cannot enqueue any more elements.\n");
        return;
    }
    if (front == -1)
    {
        front = rear = 0;
    }
    else if (rear == SIZE - 1 && front != 0)
    {
        rear = 0;
    }
    else
    {
        rear++;
    }
    queue[rear] = item;
}
int dequeue()
{
    if (is_empty()) {
        printf("Queue is empty. Cannot dequeue any more elements.\n");
        return -1;
    }
    int dequeued_item = queue[front];
    if (front == rear) {
        front = rear = -1;
    } else if (front == SIZE - 1) {
        front = 0;
    } else {
        front++;
    }
    return dequeued_item;
}
void display()
{
    if (is_empty())
    {
        printf("Queue is empty. Cannot display any elements.\n");
        return;
    }
    printf("Queue contents: ");
    if (rear >= front)
    {
        for (int i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
    }
    else
    {
        for (int i = front; i < SIZE; i++)
        {
            printf("%d ", queue[i]);
        }
        for (int i = 0; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
    }
    printf("\n");
}
int main()
{
    int option;
    int item;
    while (1)
    {
        printf("\nEnter 1 to enqueue an element, 2 to dequeue an element, 3 to display the queue contents, or 4 to exit.\n");
        printf("Enter your choice: ");
        scanf("%d", &option);
        switch (option) {
            case 1:
                printf("Enter the element to be enqueued: ");
                scanf("%d", &item);
                enqueue(item);
                break;

            case 2:
                item = dequeue();
                if (item != -1) {
                    printf("Dequeued item: %d\n", item);
                }
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice. Please enter a valid choice.\n");
                break;
        }
    }
    return 0;
}


