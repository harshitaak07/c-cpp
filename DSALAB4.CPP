#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct stack
{
    int len;
    int top;
    int *ar;
};
struct stack *createStack(const unsigned len)
{
    struct stack *Stack = (struct stack *)
        malloc(sizeof(int) * len + sizeof(int) * 2);
    Stack->len = len;
    Stack->top = -1;
    Stack->ar = (int *)
        malloc(sizeof(int) * (len));
    return Stack;
}
bool isEmptyS(struct stack *Stack)
{
    if (Stack->top == -1)
        return true;
    return false;
}
bool isFullS(struct stack *Stack)
{
    if (Stack->top == Stack->len)
        return true;
    return false;
}
int pop(struct stack *Stack)
{
    if (isEmptyS(Stack))
    {
        printf("Stack underflow\n");
        return 0;
    }
    int temp = Stack->ar[Stack->top];
    Stack->top--;
    return temp;
}
void push(struct stack *Stack, int element)
{
    if (isFullS(Stack))
    {
        printf("Stack Overflow\n");
        return;
    }
    Stack->ar[++Stack->top] = element;
}
void displayStack(struct stack *Stack)
{
    for (int i = 0; i < Stack->top; ++i)
    {
        printf("%d ", Stack->ar[i]);
    }
    printf("\n");
}
struct Queue
{
    int len;
    int front;
    int rear;
    int *arr;
};
struct Queue *createQueue(const unsigned len)
{
    struct Queue *queue = (struct Queue *)
        malloc(sizeof(int) * len + sizeof(int) * 2);
    queue->len = len;
    queue->front = -1;
    queue->rear = -1;
    queue->arr = (int *)malloc(sizeof(int) * (len));
    return queue;
}
bool isEmptyQ(struct Queue *queue)
{
    if (queue->front == -1)
        return true;
    return false;
}
bool isFullQ(struct Queue *queue)
{
    if (queue->front == queue->len)
        return true;
    return false;
}
void enqueue(struct Queue *queue, int element)
{
    if (isFullQ(queue))
    {
        printf("Queue Overflow\n");
        return;
    }
    if (isEmptyQ(queue))
        queue->front = 0;
    queue->arr[++(queue->rear)] = element;
}
int dequeue(struct Queue *queue)
{
    if (isEmptyQ(queue))
    {

        return -1;
    }
    if (queue->rear == 0)
    {
        queue->front = -1;
        queue->rear--;
        return queue->arr[0];
    }
    int temp = queue->arr[queue->front];
    for (int i = queue->front; i < queue->rear; ++i)
        queue->arr[i] = queue->arr[i + 1];
    queue->rear--;
    return temp;
}
void displayQueue(struct Queue *queue)
{
    if (isEmptyQ(queue))
    {
        printf("Queue is Empty\n");
        return;
    }
    for (int i = 0; i < queue->rear + 1;
         ++i)
    {
        printf("%d", queue->arr[i]);
    }
    printf("\n");
}

int *BFT(int arr[5][5])
{
    struct Queue *queue = createQueue(5);
    int *output = (int *)malloc(10);
    int done[5] = {0, 0, 0, 0, 0};
    int n = 0;

    int root = 0;
    while (true)
    {
        output[n++] = root;
        done[root] = 1;
        for (int i = 0; i < 5; ++i)
        {
            if (arr[root][i] == 1 &&
                done[i] != 1)
                enqueue(queue, i);
        }
        if (isEmptyQ(queue))
            break;
        root = dequeue(queue);
    }
    return output;
}
int *DFT(int arr[5][5])
{
    struct stack *Stack = createStack(5);
    int *output = (int *)malloc(10);
    int done[5] = {0, 0, 0, 0, 0};
    int n = 0;

    int root = 0;
    while (true)
    {
        output[n++] = root;
        done[root] = 1;
        for (int i = 0; i < 5; ++i)
        {
            if (arr[root][i] == 1 &&
                done[i] != 1)
                push(Stack, i);
        }
        if (isEmptyS(Stack))
            break;
        root = pop(Stack);
    }
    return output;
}
int main()
{

    int graph[5][5];
    graph[0][1] = 1;
    graph[1][2] = 1;
    graph[1][3] = 1;
    graph[2][0] = 1;
    graph[3][4] = 1;

    for (int i = 0; i < 5; ++i)
    {
        for (int j = 0; j < 5; ++j)
        {
            if (graph[i][j] != 1)
                graph[i][j] = 0;
        }
    }

    int *arr = (int *)malloc(5);
    arr = BFT(graph);
    printf("Breadth First Search(Traversal):\n");
    for (int i = 0; i < 5; ++i)
    {
        printf("%c ", (char)(arr[i] + 65));
    }
    printf("\n");

    arr = DFT(graph);
    printf("Depth First Search(Traversal):\n");
    for (int i = 0; i < 5; ++i)
    {
        printf("%c ", (char)(arr[i] + 65));
    }
    printf("\n");
}




