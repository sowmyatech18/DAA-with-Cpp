#include <iostream>
using namespace std;

#define MAX 100

int S1[MAX], top1 = 0;
int ST[MAX], top = 0;
int colour[MAX];
int CC[MAX], countCC = 0;

bool Push(int S[], int &top, int x){
    if(top == MAX-1) return false;
    S[++top] = x;
    return true;
}

bool isEmpty(int top){
    return top == 0;
}

int Pop(int S[], int &top){
    if(top == 0) return -1;
    return S[top--];
}

void FindAdj(int A[][MAX], int N, int cur, int L[], int &k){
    k = 0;
    for(int idx = 0; idx < N; idx++){
        if(A[cur][idx] == 1 && colour[idx] == 0)
            L[k++] = idx;
    }
}

void DFS(int A[][MAX], int N, int s, bool first){
    for(int i = 0; i < N; i++)
        colour[i] = 0;

    Push(ST, top, s);
    colour[s] = 1;

    while(!isEmpty(top)){
        int cur = Pop(ST, top);
        colour[cur] = 2;

        int L[MAX], k;
        FindAdj(A, N, cur, L, k);

        if(k == 0 && first)
            Push(S1, top1, cur);

        for(int i = 0; i < k; i++){
            int v = L[i];
            if(colour[v] == 0){
                colour[v] = 1;
                Push(ST, top, v);
            }
        }

        if(!first)
            CC[countCC++] = cur;
    }
}

void Invert(int A[][MAX], int T[][MAX], int N){
    for(int i = 0; i < N; i++)
        for(int j = 0; j < N; j++)
            T[j][i] = A[i][j];
}

int main(){
    int N, A[MAX][MAX], T[MAX][MAX];

    cin >> N;

    for(int i = 0; i < N; i++)
        for(int j = 0; j < N; j++)
            cin >> A[i][j];

    DFS(A, N, 0, true);
    Invert(A, T, N);

    while(!isEmpty(top1)){
        int s = Pop(S1, top1);

        if(colour[s] != 2){
            countCC = 0;
            DFS(T, N, s, false);

            cout << "SCC: ";
            for(int i = 0; i < countCC; i++)
                cout << CC[i] << " ";

            cout << endl;
        }
    }

    return 0;
}
