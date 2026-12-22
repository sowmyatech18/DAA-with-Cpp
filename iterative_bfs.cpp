#include <iostream>
#include <queue>
using namespace std;
#define MAX 100

void BFS(int G[MAX][MAX],int n,int src){
    int visited[MAX]={0};

    queue<int> Q;

    //src visited and added to queue
    visited[src]=1;
    Q.push(src);

    while(!Q.empty()){

        //store in curr remove ele from Q
        int curr=Q.front();
        Q.pop();

        for(int i=0;i<n;i++){
            if(G[curr][i]==1 && visited[i]==0){
                //neighbour vertices is visted
                visited[i]=1;
                // all reachable vertices from src is added to queue
                Q.push(i);
            }
        }
    }
    
}

int main(){
    int G[MAX][MAX];
    int n;
    int src;
    cout << "Enter no of vertices:";
    cin>> n;
    cout << "Enter source vertex:";
    cin >> src;
    cout <<"Enter adj matrix:\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin >> G[i][j];
        }
    }

    BFS(G,n,src);
    return 0;
}