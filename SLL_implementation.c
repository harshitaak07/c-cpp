#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#define MAX_VERTICES 26
void BFS(char graph[MAX_VERTICES][MAX_VERTICES], int vertices, int startVertex) {
    bool visited[MAX_VERTICES] = {false};
    int queue[MAX_VERTICES];
    int front = 0, rear = -1;
    visited[startVertex] = true;
    queue[++rear] = startVertex;
    printf("BFS Traversal: ");
    while (front <= rear) {
        int currentVertex = queue[front++];
        printf("%c ", currentVertex + 'A');
        for (int i = 0; i < vertices; i++) {
            if (graph[currentVertex][i] && !visited[i]) {
                visited[i] = true;
                queue[++rear] = i;
            }
        }
    }
    printf("\n");
}
int main() {
    int vertices;
    char graph[MAX_VERTICES][MAX_VERTICES];
    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);
    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            scanf(" %c", &graph[i][j]);
        }
    }
    int startVertex;
    printf("Enter the start vertex (A-%c): ", 'A' + vertices - 1);
    scanf(" %c", &startVertex);
    startVertex -= 'A';
    BFS(graph, vertices, startVertex);
    return 0;
}
