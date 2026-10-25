#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

bool largestEqualSubarray(const vector<int>& nums, int& start, int& end) {
    unordered_map<int, int> firstIdx;
    firstIdx[0] = -1;

    int prefix = 0, bestLen = 0;
    start = end = -1;

    for (int i = 0; i < (int)nums.size(); i++) {
        prefix += (nums[i] == 0) ? -1 : 1;

        auto it = firstIdx.find(prefix);
        if (it != firstIdx.end()) {
            int len = i - it->second;
            if (len > bestLen) {
                bestLen = len;
                start = it->second + 1;
                end = i;
            }
        } else {
            firstIdx[prefix] = i;
        }
    }
    return bestLen > 0;
}

int main() {
    vector<int> nums = {0, 0, 1, 0, 1, 0, 0};
    int s, e;

    if (largestEqualSubarray(nums, s, e)) {
        cout << "Subarray dai nhat: { ";
        for (int i = s; i <= e; i++) cout << nums[i] << (i < e ? ", " : " ");
        cout << "}";
    } else {
        cout << "Khong tim thay subarray nao\n";
    }
    return 0;
}
