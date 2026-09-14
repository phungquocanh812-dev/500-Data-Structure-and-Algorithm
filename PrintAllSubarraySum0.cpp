#include <iostream>
#include <unordered_set>
using namespace std;

void Sum0 (int A[], int N){
    for(int i=0; i<N; i++){
        int sum = 0;
        for(int j=i; j<N; j++){
        sum = sum + A[j];
        if (sum == 0) cout << "Mảng con ["<<i<<"..."<<j<<"]\n";};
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
    Sum0 (B, N);
    return 0;
}