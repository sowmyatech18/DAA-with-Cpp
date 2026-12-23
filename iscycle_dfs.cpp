
#include <iostream>
using namespace std;

#define MAX 100

int G[MAX][MAX];
int visited[MAX] = {0};

int isCycle(int curr, int parent, int n) {

    visited[curr] = 1;

    for (int i = 0; i < n; i++) {

        if (G[curr][i] == 1) {

            if (visited[i] == 0) {
                if (isCycle(i, curr, n))
                    return 1;
            }

            else if (i != parent) {
                return 1;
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

            if (isCycle(i, -1, n)) {
                cout << "Cycle exists";
                return 0;
            }
        }
    }

    cout << "No cycle exists";

    return 0;
}
