
#include <iostream>
using namespace std;

#define MAX 100

int G[MAX][MAX];
int visited[MAX] = {0};

int isCycle(int src, int n) {

    int Q[MAX];
    int parent[MAX];

    int front = 0, rear = -1;

    visited[src] = 1;
    parent[src] = -1;

    Q[++rear] = src;

    while (front <= rear) {

        int curr = Q[front++];

        for (int i = 0; i < n; i++) {

            if (G[curr][i] == 1) {

                if (visited[i] == 0) {

                    visited[i] = 1;
                    parent[i] = curr;
                    Q[++rear] = i;
                }

                else if (i != parent[curr]) {
                    return 1;
                }
            }
        }
    }

    return 0;
}

int main() {

    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> G[i][j];
        }
    }

    for (int i = 0; i < n; i++) {

        if (visited[i] == 0) {

            if (isCycle(i, n)) {
                cout << "Cycle exists";
                return 0;
            }
        }
    }

    cout << "No cycle exists";

    return 0;
}
