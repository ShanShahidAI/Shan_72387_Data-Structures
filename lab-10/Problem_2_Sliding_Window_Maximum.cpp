// Name: Shan | SAP ID: 72387
#include <iostream>
#include <vector>
#include <deque>
using namespace std;

vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    deque<int> dq;
    vector<int> result;
    int n = nums.size();
    if (k <= 0 || k > n) return result;
    for (int i = 0; i < n; i++) {
        if (!dq.empty() && dq.front() <= i - k)
            dq.pop_front();
        while (!dq.empty() && nums[dq.back()] <= nums[i])
            dq.pop_back();
        dq.push_back(i);
        if (i >= k - 1)
            result.push_back(nums[dq.front()]);
    }
    return result;
}
int main() {
    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;
    vector<int> result = maxSlidingWindow(nums, k);
    cout << "Name: Shan | SAP ID: 72387\n";
    cout << "Input: [1,3,-1,-3,5,3,6,7], k = 3\n";
    cout << "Output: ";
    for (int x : result) cout << x << " ";
    cout << endl;
    return 0;
}
