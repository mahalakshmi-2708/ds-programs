#include <stdio.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = 0, rear = -1;

void bfs(int n, int start) {
    int i, v;
    for (i = 0; i < n; i++) visited[i] = 0;
    queue[++rear] = start;
    visited[start] = 1;
    while (front <= rear) {
        v = queue[front++];
        printf("%d ", v);
        for (i = 0; i < n; i++) {
            if (adj[v][i] && !visited[i]) {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int n, e, i, u, v, start;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter number of edges: ");
    scanf("%d", &e);
    for (i = 0; i < e; i++) {
        printf("Enter edge (u v): ");
        scanf("%d%d", &u, &v);
        adj[u][v] = adj[v][u] = 1;
    }
    printf("Enter start vertex: ");
    scanf("%d", &start);
    printf("BFS: ");
    bfs(n, start);
    printf("\n");
    return 0;
}
