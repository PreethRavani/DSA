/* Exp 16: Graph Traversal (BFS & DFS) - Menu Driven */
#include <stdio.h>
#include <conio.h>
#define MAX 20

int adj[MAX][MAX], visited[MAX], n;

void resetVisited() {
    int i;
    for (i = 0; i < n; i++) visited[i] = 0;
}

void bfs(int start) {
    int q[MAX], f = 0, r = 0, v, i;
    resetVisited();
    q[r++] = start;
    visited[start] = 1;
    while (f < r) {
        v = q[f++];
        printf("%d ", v);
        for (i = 0; i < n; i++) {
            if (adj[v][i] == 1 && !visited[i]) {
                visited[i] = 1;
                q[r++] = i;
            }
        }
    }
    printf("\n");
}

void dfsVisit(int v) {
    int i;
    visited[v] = 1;
    printf("%d ", v);
    for (i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfsVisit(i);
        }
    }
}

void dfs(int start) {
    resetVisited();
    dfsVisit(start);
    printf("\n");
}

int main() {
    int e, i, j, u, v, ch, s;
    clrscr();

    printf("Number of vertices: ");
    scanf("%d", &n);
    printf("Number of edges: ");
    scanf("%d", &e);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) adj[i][j] = 0;
    }

    for (i = 0; i < e; i++) {
        printf("Edge %d (u v): ", i + 1);
        scanf("%d %d", &u, &v);
        adj[u][v] = adj[v][u] = 1;
    }

    do {
        printf("\n1.BFS 2.DFS 3.Display matrix 4.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Start vertex: "); scanf("%d", &s);
                bfs(s);
                break;
            case 2:
                printf("Start vertex: "); scanf("%d", &s);
                dfs(s);
                break;
            case 3:
                for (i = 0; i < n; i++) {
                    for (j = 0; j < n; j++) printf("%d ", adj[i][j]);
                    printf("\n");
                }
                break;
            case 4: break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 4);
    getch();
    return 0;
}
