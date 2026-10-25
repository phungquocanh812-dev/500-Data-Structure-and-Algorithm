#include <iostream>
#include <unordered_set>
using namespace std;

void Check2 (int A[],int N){
    unordered_set<int> CheckDup;
    for(int i=0; i<N; i++){
        if (CheckDup.find(A[i]) != CheckDup.end()) 
        {cout << "So xuat hien 2 lan la: " << A[i] << "\n";};
        CheckDup.insert(A[i]);
    }
}

int main(){
    int n;
    cout << "So luong so trong nhom:";
    cin >> n;
    int B[n];
    cout << "Nhom day so la:";
    for (int i=0; i<n; i++) {cin >> B[i];};
    int N = sizeof(B)/sizeof(B[0]);
    Check2(B, N);
    return 0;
}
