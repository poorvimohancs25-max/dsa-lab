#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int n;

void DFS(int vertex)
{
visited[vertex] = 1;

for (int i = 0; i < n; i++)
{
if (graph[vertex][i] == 1 && visited[i] == 0)
{
DFS(i);
}
}
}

int main()
{
int i, j, connected = 1;

printf("Enter number of vertices: ");
scanf("%d", &n);

printf("Enter adjacency matrix:\n");

for (i = 0; i < n; i++)
{
for (j = 0; j < n; j++)
{
scanf("%d", &graph[i][j]);
}
}

DFS(0);

for (i = 0; i < n; i++)
{
if (visited[i] == 0)
{
connected = 0;
break;
}
}

if (connected == 1)
printf("Graph is connected");
else
printf("Graph is not connected");

return 0;
}

