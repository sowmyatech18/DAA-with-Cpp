#include <iostream>
using namespace std;

int main(){
    int n=4;
    int m=6;
    int A[n]={7,8,11,14};
    int B[m]={1,9,12,15,19,20};
    int C[n+m];
    int i=0;
    int j=0;
    int k=0;

    while (i<n &&j<m){
        if(A[i]<B[j]){
            C[k]=A[i];
            k=k+1;
            i=i+1;
        }

        else{
            C[k]=B[j];
            k=k+1;
            j=j+1;
        }
    }

    while(i<n){
        C[k]=A[i];
        k=k+1;
        i=i+1;
    }

    while(j<m){
        C[k]=B[j];
        k=k+1;
        j=j+1;
    }

    for(int i=0;i<n+m;i++){
        cout << C[i] << " ";
    }

}