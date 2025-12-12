#include <stdio.h>
#define MAX_VERTICES 10
int adjMatrix[MAX_VERTICES][MAX_VERTICES];
// Function to initialize the adjacency matrix
void initializeMatrix() {
    int i, j;
    for (i = 0; i < MAX_VERTICES; i++) {
        for (j = 0; j < MAX_VERTICES; j++) {
            adjMatrix[i][j] = 0; // Initialize all elements to 0
        }
    }
}
// Function to add an edge between two vertices
void addEdge(int startVertex, int endVertex) {
    adjMatrix[startVertex][endVertex] = 1;
    adjMatrix[endVertex][startVertex] = 1; // If the graph is undirected
}
// Function to display the adjacency matrix
void displayMatrix() {
    int i, j;
    for (i = 0; i < MAX_VERTICES; i++) {
        for (j = 0; j < MAX_VERTICES; j++) {
            printf("%d ", adjMatrix[i][j]);
        }
        printf("\n");
    }
}
int main() {
    initializeMatrix();
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 2);
    addEdge(2, 3);
    displayMatrix();
    return 0;
}


