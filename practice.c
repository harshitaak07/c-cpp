#include<stdio.h>
#include<stdlib.h>
struct node
{
    int vertex;
    struct node* next;
};
struct Graph
{
    int numofvertices;
    struct node** adjlists;
    int* visited;
};
node* createnode(int vertex)
{
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->vertex = vertex;
    newnode->next = NULL;
    return newnode;
}
node* creategraph(int numofvertices)
{
    struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
    graph->numofvertices = numofvertices;
    graph->adjlists = (struct node*)malloc(numofvertices, sizeof(struct node));
    graph->visited = (int*)malloc(numofvertices, sizeof(int));
    for(int i=0; i<numofvertices; i++)
    {
        graph->adjlists[i]=NULL;
        graph->visited[i]=0;
    }
    return graph;
}
void addedge(struct Graph* graph, int src, int dest)
{
    struct node* newnode = createnode(dest);
    newnode->next = graph->adjlists[src];
    graph->adjlists[src] = newnode;
    newnode = createnode(src);
    newnode->next = graph->adjlists[dest];
    graph->adjlists[dest] = newnode;
}
void bfs(struct Graph* graph, int startvertex)
{
    int queue[graph->numberofvertices];
    int front = 0;
    int rear = 0;
    graph->visited[startvertex] = 1;
    queue[rear++]=startvertex;
    while(front<rear)
    {
        int currentvertex = queue[front++];
        printf("%d",currentvertex);
        struct node* temp = graph->adjlists[currentvertex];
        while(temp!=NULL)
        {
            int adjvertex = temp->vertex;
            if(graph->visited[adjvertex]==0)
            {
                graph->visited[adjvertex] = 1;
                queue[rear++] = adjvertex;
            }
            temp = temp->next;
        }
    }
}

