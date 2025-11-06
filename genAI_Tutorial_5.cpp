#include <iostream>
using namespace std;

#define V 4
#define INF 99999

void printMatrix(int dist[V][V])
{
    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            if (dist[i][j] == INF)
                cout << "INF ";
            else
                cout << dist[i][j] << "   ";
        }
        cout << endl;
    }
    cout << "------------------------" << endl;
}

void floydWarshall(int graph[V][V])
{
    int dist[V][V];

    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            dist[i][j] = graph[i][j];

    for (int k = 0; k < V; k++)
    {
        for (int i = 0; i < V; i++)
        {
            for (int j = 0; j < V; j++)
            {
                if (dist[i][k] + dist[k][j] < dist[i][j])
                    dist[i][j] = dist[i][k] + dist[k][j];
            }
        }
        cout << "Matrix after considering step " << k + 1 << ":\n";
        printMatrix(dist);
    }
}

int main()
{
    int graph[V][V] = {
        {0, 8, INF, 1},
        {INF, 0, 1, INF},
        {4, INF, 0, INF},
        {INF, 2, 9, 0}};

    cout << "Starting Graph Matrix:\n";
    printMatrix(graph);

    floydWarshall(graph);

    return 0;
}