#include <stdio.h>

#define INF 9999
#define MAX 10

void dijkstra(int n, int cost[MAX][MAX], int start) {
    int dist[MAX], visited[MAX], i, j, min, u;
    for (i = 0; i < n; i++) {
        dist[i] = cost[start][i];
        visited[i] = 0;
    }
    dist[start] = 0;
    visited[start] = 1;
    for (i = 1; i < n; i++) {
        min = INF;
        u = -1;
        for (j = 0; j < n; j++) {
            if (!visited[j] && dist[j] < min) {
                min = dist[j];
                u = j;
            }
        }
        if (u == -1) break;
        visited[u] = 1;
        for (j = 0; j < n; j++) {
            if (!visited[j] && dist[u] + cost[u][j] < dist[j]) {
                dist[j] = dist[u] + cost[u][j];
            }
        }
    }
    printf("Shortest distances from %d:\n", start);
    for (i = 0; i < n; i++) {
        printf("%d -> %d = %d\n", start, i, dist[i]);
    }
}

int main() {
    int n, i, j, cost[MAX][MAX], start;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix (enter %d for INF):\n", INF);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &cost[i][j]);
    printf("Enter start vertex: ");
    scanf("%d", &start);
    dijkstra(n, cost, start);
    return 0;
}
