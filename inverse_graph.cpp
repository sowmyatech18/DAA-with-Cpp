#include <iostream>
using namespace std;
#define MAX 100

int main(){
    int G[MAX][MAX];
    int inv[MAX][MAX];
    int n;
    cout << "Enter no of vertices:";
    cin >>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin >> G[i][j];
        }
    }

    //finding inv
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                inv[i][j]=0;
            }
            else if(G[i][j]==0){
                inv[i][j]=1;
            }
            else{
                inv[i][j]=1;
            }
        }
    }

    //print
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << inv[i][j]<< " ";
        }
        cout << endl;
    }
    return 0;
}