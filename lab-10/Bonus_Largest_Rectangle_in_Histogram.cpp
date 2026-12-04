// Name: Shan | SAP ID: 72387
#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

int largestRectangleArea(vector<int>& heights) {
    stack<int> st;
    int n = heights.size(), maxArea = 0;
    for (int i = 0; i <= n; i++) {
        int current = (i == n) ? 0 : heights[i];
        while (!st.empty() && heights[st.top()] > current) {
            int height = heights[st.top()];
            st.pop();
            int width = st.empty() ? i : i - st.top() - 1;
            maxArea = max(maxArea, height * width);
        }
        if (i < n) st.push(i);
    }
    return maxArea;
}
int main() {
    vector<int> heights = {2, 1, 5, 6, 2, 3};
    cout << "Name: Shan | SAP ID: 72387\n";
    cout << "Input: [2,1,5,6,2,3]\n";
    cout << "Output: " << largestRectangleArea(heights) << endl;
    return 0;
}
