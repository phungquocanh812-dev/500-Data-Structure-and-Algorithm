#include <iostream>
#include <unordered_set>
using namespace std;

void FindLargest (int A[],int N){
    unordered_set<int> Find1st;
    cout << "Mang co nhieu phan tu nhat la:\n";
    for(int i=0; i<N; i++){
        if (Find1st.find(A[i]) == Find1st.end()) 
        {   cout << A[i] << " ";
            Find1st.insert(A[i]);
        };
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
    FindLargest(B, N);
    return 0;
}
