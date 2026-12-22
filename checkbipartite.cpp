#include <iostream>
using namespace std;

#define MAX 100

int main(){
    int n;
    int G[MAX][MAX];
    int visited[MAX];
    int colour[MAX];
    int Q[MAX];  // queue for bfs
     
    cout << "Enter number of vertcies:";
    cin >> n;

    cout << "Enter adj matrix:\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin >> G[i][j];
        }
    }

    for(int i=0;i<n;i++){
        visited[i]=0;
        colour[i]=-1;
    }
    //check for disconnected parts
    for(int src=0;src<n;src++){
        if(visited[src] == 0){
            //BFS initialization
            int front=0; int rear=-1;
            Q[++rear]=src;
            visited[src]=1;
            colour[src]=0;

            //continue BFS as long as the queue is not empty.
            while(front <=rear){
                int curr=Q[front++];
                for(int a=0;a<n;a++){
                    //check its connected vertex by edge

                    //undirected here
                    if(G[curr][a]==1||G[a][curr]==1){
                        //check neighbour edge
                        if(visited[a]==0){
                            visited[a]=1;
                            colour[a]=1-colour[curr];
                            Q[++rear]=a;
                        }
                        else if(colour[a]==colour[curr]){
                            cout << "Not bipartite\n";
                            return 0;
                        }
                    }
                }
            }
        }
    }
    cout<<"Bipartite";
    return 0;
}
