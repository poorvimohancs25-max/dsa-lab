#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];

int n;

void BFS(int start)
{
int front = 0, rear = -1;

visited[start] = 1;
queue[++rear] = start;

while (front <= rear)
{
int vertex = queue[front++];

printf("%d ", vertex);

for (int i = 0; i < n; i++)
{
if (graph[vertex][i] == 1 && visited[i] == 0)
{
visited[i] = 1;
queue[++rear] = i;
}
}
}
}

int main()
{
int start;

printf("Enter number of vertices: ");
scanf("%d", &n);

printf("Enter adjacency matrix:\n");

for (int i = 0; i < n; i++)
{
for (int j = 0; j < n; j++)
{
scanf("%d", &graph[i][j]);
}
}

printf("Enter starting vertex: ");
scanf("%d", &start);

printf("BFS Traversal: ");
BFS(start);

return 0;
}

