/*Write a C Program to traverse a graph in Depth First Search Manner.
Use Adjacency Matrix to take graph as input.*/

#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int item) {
    stack[++top] = item;
}

int pop() {
    return stack[top--];
}

int isEmpty() {
    return top == -1;
}

void dfs(int graph[MAX][MAX], int vertices, int start) {
    int visited[MAX] = {0};
    push(start);
    printf("Depth First Search Traversal: ");

    while (!isEmpty()) {
        int current = pop();
        if (!visited[current]) {
            printf("%d ", current);
            visited[current] = 1;
        }

        for (int i = vertices - 1; i >= 0; i--) {
            if (graph[current][i] && !visited[i]) {
                push(i);
            }
        }
    }
    printf("\n");
}

int main() {
    int vertices, edges;
    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);

    int graph[MAX][MAX] = {0};

    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    printf("Enter the edges (vertex1 vertex2):\n");
    for (int i = 0; i < edges; i++) {
        int vertex1, vertex2;
        scanf("%d %d", &vertex1, &vertex2);
        graph[vertex1][vertex2] = 1;
        graph[vertex2][vertex1] = 1;  
    }

    int startVertex;
    printf("Enter the starting vertex for DFS: ");
    scanf("%d", &startVertex);

    dfs(graph, vertices, startVertex);

    return 0;
}

