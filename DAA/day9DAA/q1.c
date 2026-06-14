#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

#define MAX 100
#define INF 9999

int n;  // number of vertices

int minDistance(int dist[], bool visited[]) {
    int min = INF, min_index = -1;
    for (int v = 0; v < n; v++) {
        if (!visited[v] && dist[v] <= min) {
            min = dist[v];
            min_index = v;
        }
    }
    return min_index;
}

void printPath(int parent[], int j) {
    if (parent[j] == -1)
        return;
    printPath(parent, parent[j]);
    printf("->%d", j + 1);
}

void dijkstra(int graph[MAX][MAX], int src) {
    int dist[MAX];
    bool visited[MAX];
    int parent[MAX];

    for (int i = 0; i < n; i++) {
        dist[i] = INF;
        visited[i] = false;
        parent[i] = -1;
    }

    dist[src] = 0;

    for (int count = 0; count < n - 1; count++) {
        int u = minDistance(dist, visited);
        if (u == -1)
            break;
        visited[u] = true;

        for (int v = 0; v < n; v++) {
            if (!visited[v] && graph[u][v] && dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
                parent[v] = u;
            }
        }
    }

    printf("\nSource\tDestination\tCost\tPath\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%d\t\t", src + 1, i + 1);
        if (dist[i] == INF) {
            printf("INF\tNo Path\n");
        } else {
            printf("%d\t", dist[i]);
            if (i == src)
                printf("-\n");
            else {
                printf("%d", src + 1);
                printPath(parent, i);
                printf("\n");
            }
        }
    }
}

int main() {
    FILE *fp;
    int graph[MAX][MAX];
    int src;

    printf("Enter the Number of Vertices: ");
    scanf("%d", &n);

    fp = fopen("inDiAdjMat1.dat", "r");
    if (fp == NULL) {
        printf("Error: Could not open file inDiAdjMat1.dat\n");
        return 1;
    }

    // Reading adjacency matrix from file
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            fscanf(fp, "%d", &graph[i][j]);

    fclose(fp);

    printf("Enter the Source Vertex: ");
    scanf("%d", &src);
    src--;  // Convert to 0-based index

    dijkstra(graph, src);

    return 0;
}
