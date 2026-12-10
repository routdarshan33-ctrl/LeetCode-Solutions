class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> s1;
        vector<int> right(n, n);
        for(int i = n - 1; i >= 0; i --){
            while(!s1.empty() && heights[s1.top()] >= heights[i]) s1.pop();
            if(!s1.empty()) right[i] = s1.top();
            s1.push(i);
        }
        stack<int> s2;
        vector<int> left(n, -1);
        for(int i = 0; i < n; i ++){
            while(!s2.empty() && heights[s2.top()] >= heights[i]) s2.pop();
            if(!s2.empty()) left[i] = s2.top();
            s2.push(i);
        }
        int ans = 0;
        for(int i = 0; i < n; i ++){
            int currArea = heights[i] * (right[i] - left[i] - 1);
            ans = max(ans, currArea);
        }
        return ans;
    }
};