#include <iostream>
#include <unordered_set>
using namespace std;

bool Check0 (int A[],int N){ //Khi nào mảng A từ i đến j tổng = 0 => A[i-1]=A[j]
    int sum=0;
    unordered_set<int> Check_Trung_Nhau;
    Check_Trung_Nhau.insert(0);
    for(int i=0; i<N; i++){
        sum = sum + A[i];
        if (Check_Trung_Nhau.find(sum) != Check_Trung_Nhau.end()) {return true;}
        else Check_Trung_Nhau.insert(sum);
    }
    return false;
}
int main(){
    int n;
    cout << "So luong so trong nhom:";
    cin >> n;
    int B[n];
    cout << "Nhom day so la:";
    for (int i=0; i<n; i++) {cin >> B[i];};
    int N = sizeof(B)/sizeof(B[0]);
    (Check0 (B, N))? cout << "Co mang phu tong = 0":cout<< "Khong co mang phu tong = 0";
    return 0;
}
