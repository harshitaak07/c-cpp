#include <stdio.h>
#include <stdbool.h>
#include <limits.h>
#define MAX_NODES 100

int minDistance(int dist[], bool visited[], int nodes)
{
    int min = INT_MAX, min_index;
    for (int v = 0; v < nodes; v++)
    {
        if (visited[v] == false && dist[v] <= min)
        {
            min = dist[v];
            min_index = v;
        }
    }
    return min_index;
}

// Function to print the shortest path from source to target
void printPath(int parent[], int target)
{
    if (parent[target] == -1)
    {
        printf("%d ", target);
        return;
    }
    printPath(parent, parent[target]);
    printf("%d ", target);
}

// Function to implement Dijkstra's algorithm
void dijkstra(int graph[MAX_NODES][MAX_NODES], int source, int target, int nodes)
{
    int dist[MAX_NODES];        // Array to store the shortest distance from source to each node
    bool visited[MAX_NODES];    // Array to track visited nodes
    int parent[MAX_NODES];      // Array to store the parent node of each node in the shortest path

    // Initialize distance, visited, and parent arrays
    for (int i = 0; i < nodes; i++)
    {
        dist[i] = INT_MAX;
        visited[i] = false;
        parent[i] = -1;
    }

    dist[source] = 0; // Distance of source node from itself is 0

    // Find shortest path for all nodes
    for (int count = 0; count < nodes - 1; count++)
    {
        int u = minDistance(dist, visited, nodes); // Get the node with the minimum distance value
        visited[u] = true;

        // Update dist value of the adjacent nodes of the visited node
        for (int v = 0; v < nodes; v++)
        {
            if (!visited[v] && graph[u][v] && dist[u] != INT_MAX && dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
                parent[v] = u;
            }
        }
    }

    printf("Shortest path from %d to %d: ", source, target);
    printPath(parent, target);
    printf("\nShortest distance: %d\n", dist[target]);
}

int main()
{
    int nodes, source, target;
    printf("Enter the number of nodes in the graph: ");
    scanf("%d", &nodes);

    int graph[MAX_NODES][MAX_NODES];
    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < nodes; i++)
    {
        for (int j = 0; j < nodes; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter the source node: ");
    scanf("%d", &source);

    printf("Enter the target node: ");
    scanf("%d", &target);

    dijkstra(graph, source, target, nodes);

    return 0;
}
