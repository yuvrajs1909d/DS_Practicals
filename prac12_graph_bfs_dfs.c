#include <stdio.h>
int adj[10][10], vis[10], n;
void dfs(int v) {
    printf("%d ", v);
    vis[v] = 1;
    for (int i = 0; i < n; i++)
        if (adj[v][i] && !vis[i]) dfs(i);
}
void bfs(int v) {
    int q[10], f = 0, r = 0;
    for (int i = 0; i < n; i++) vis[i] = 0;
    q[r++] = v; vis[v] = 1;
    while (f < r) {
        v = q[f++];
        printf("%d ", v);
        for (int i = 0; i < n; i++)
            if (adj[v][i] && !vis[i]) { q[r++] = i; vis[i] = 1; }
    }
}
int main() {
    int s;
    printf("Enter vertices: "); scanf("%d", &n);
    printf("Enter Adjacency Matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &adj[i][j]);
    printf("Start vertex: "); scanf("%d", &s);
    printf("DFS: "); dfs(s);
    printf("\nBFS: "); bfs(s);
    return 0;
}
