#include <iostream>
using namespace std;

void Sort(int A[], int N){
    int count0 = 0;
    for(int i=0; i<N; i++){
        if (A[i]==0) count0++;
    };
    for(int i=0; i<N; i++){
        if (i < count0) A[i] = 0;
        else A[i] = 1;
    };
    cout << "Mang sap xep la:\n";
    for(int i=0; i<N; i++)
    {cout << A[i] << " ";}
}

int main(){
    int n;
    cout << "Mảng có số phần tử là:\n";
    cin >> n;
    int A[n];
    cout << "Các phần tử là:\n";
    for(int i=0; i<n; i++){
        cin >> A[i];
    };
    int N = sizeof(A)/sizeof(A[0]);
    Sort(A,N);
    return 0;
}
