#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
 
bool longestSubarrayWithSum(const vector<int>& nums, int target, int& start, int& end) {
    unordered_map<long long, int> firstIdx; 
    firstIdx[0] = -1;                       
 
    long long prefix = 0;
    int bestLen = 0;
    start = end = -1;
 
    for (int i = 0; i < (int)nums.size(); i++) {
        prefix += nums[i];
 
        auto it = firstIdx.find(prefix - target);
        if (it != firstIdx.end()) {
            int len = i - it->second;
            if (len > bestLen) {
                bestLen = len;
                start = it->second + 1;
                end = i;
            }
        }
        
        if (firstIdx.find(prefix) == firstIdx.end())
            firstIdx[prefix] = i;
    }
    return bestLen > 0;
}
 
int main() {
    vector<int> nums = {5, 6, -5, 5, 3, 5, 3, -2, 0};
    int target = 8;
    int s, e;
 
    if (longestSubarrayWithSum(nums, target, s, e)) {
        cout << "Subarray dai nhat: { ";
        for (int i = s; i <= e; i++) cout << nums[i] << (i < e ? ", " : " ");
        cout << "}";
    } else {cout << "Khong tim thay subarray nao co tong = " << target << "\n";}
    return 0;
}
