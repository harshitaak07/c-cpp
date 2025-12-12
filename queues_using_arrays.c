#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 100
int queue[MAX_SIZE];
int front = -1, rear = -1;
int isFull()
{
    if (rear == MAX_SIZE - 1)
    {
        return 1;
    }
    return 0;
}
int isEmpty()
{
    if (front == -1 || front > rear)
    {
        return 1;
    }
    return 0;
}
void enqueue(int element)
{
    if (isFull())
    {
        printf("Queue is full\n");
    }
    else
    {
        if (front == -1)
        {
            front = 0;
        }
        rear++;
        queue[rear] = element;
        printf("%d enqueued to queue\n", element);
    }
}
void dequeue()
{
    if (isEmpty())
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("%d dequeued from queue\n", queue[front]);
        front++;
    }
}
void display()
{
    if (isEmpty())
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Elements in queue are:\n");
        for (int i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}
int main() {
    int choice, element;
    while (1)
    {
        printf("Enter choice 1: Enqueue, 2: Dequeue, 3: Display, 4: Exit: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Enter element to enqueue: ");
                scanf("%d", &element);
                enqueue(element);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
                break;
        }
    }
return 0;
}
