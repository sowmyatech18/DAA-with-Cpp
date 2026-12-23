#include <iostream>
using namespace std;

#define MAX 100

void DFS(int G[MAX][MAX], int n, int src, int visited[])
{
    visited[src] = 1;

    cout << src << " ";

    for(int i = 0; i < n; i++)
    {
        if(G[src][i] == 1 && visited[i] == 0)
        {
            DFS(G, n, i, visited);
        }
    }
}

int main()
{
    int n;
    int G[MAX][MAX];
    int visited[MAX] = {0};
    int count = 0;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> G[i][j];
        }
    }

    for(int i = 0; i < n; i++)
    {
        if(visited[i] == 0)
        {
            count++;

            cout << "Component " << count << ": ";

            DFS(G, n, i, visited);

            cout << endl;
        }
    }

    cout << "Number of connected components: " << count;

    return 0;
}