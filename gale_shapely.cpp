#include <iostream>
using namespace std;
#define MAX 100

int main(){
    int N;
    int M[MAX];
    int W[MAX];
    int pref[MAX][MAX]; //preference for men
    int rank[MAX][MAX];//preference for women
    int next[MAX]; // man goes to next proposal after rejection
    int partner[2*MAX]; //N men +N women
    int cnt=0;//no of curr engaged pairs

    cout << "no of men and women:";
    cin >> N;

    for(int m=1;m<=N;m++){
        M[m]=m;
        partner[m]=0;
        next[m]=1;
    }

    for(int w=1;w<=N;w++){
        W[w]=0;
        partner[N+w]=0;
    }

    cout << "enter man pref list:\n";
    for(int m=1;m<=N;m++){
        for(int i=1;i<=N;i++){
            cin >> pref[m][i];
        }
    }

    cout << "enter woman pref list:\n";
    for(int w=1;w<=N;w++){
        for(int i=1;i<=N;i++){
            int m;
            cin >> m;
            rank[w][m]=i;
        }
    }

    while(cnt<N){
        int m=0;
        for(int i=1;i<=N;i++){
            if(partner[i]==0 && next[i]<=N){
                m=i;
                break;
            }
        }
        if(m==0){
            break;
        }

        int w = pref[m][next[m]];

        next[m]++;

        if (partner[N + w] == 0) {
            partner[N + w] = m;
            partner[m] = N + w;
            cnt++;
        }

        else if (rank[w][partner[N + w]] > rank[w][m]) {
            partner[partner[N + w]] = 0;
            cnt--;

            partner[N + w] = m;
            partner[m] = N + w;

            cnt++;
        }
    }

    // Display matching
    cout << "\nFinal Matching:\n";

    for (int m = 1; m <= N; m++) {
        if (partner[m] != 0)
            cout << "M" << m << " -> W" << partner[m] - N << endl;
        else
            cout << "M" << m << " -> Unmatched\n";
    }
    return 0;
}