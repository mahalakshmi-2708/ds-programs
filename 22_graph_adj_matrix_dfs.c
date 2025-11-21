#include <stdio.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];

void dfs(int n, int v) {
    int i;
    visited[v] = 1;
    printf("%d ", v);
    for (i = 0; i < n; i++) {
        if (adj[v][i] && !visited[i]) dfs(n, i);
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
    printf("DFS: ");
    dfs(n, start);
    printf("\n");
    return 0;
}
