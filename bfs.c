#include <stdio.h>
#include <stdbool.h>

#define MAX 20

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int vertex) {
    if (rear == MAX - 1) return;
    if (front == -1) front = 0;
    queue[++rear] = vertex;
}

int dequeue() {
    if (front == -1 || front > rear) return -1;
    return queue[front++];
}

void bfs(int adj[MAX][MAX], int vertices, int startVertex) {
    bool visited[MAX] = {false};

    visited[startVertex] = true;
    enqueue(startVertex);

    printf("BFS Traversal: ");

    while (front <= rear && front != -1) {
        int currentVertex = dequeue();
        printf("%d ", currentVertex);

        for (int i = 0; i < vertices; i++) {
            if (adj[currentVertex][i] == 1 && !visited[i]) {
                visited[i] = true;
                enqueue(i);
            }
        }
    }
    printf("\n");
}

int main() {
    int vertices, startVertex;
    int adj[MAX][MAX];

    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter the %dx%d adjacency matrix (0s and 1s):\n", vertices, vertices);
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter the starting vertex (0 to %d): ", vertices - 1);
    scanf("%d", &startVertex);

    bfs(adj, vertices, startVertex);

    return 0;
}

