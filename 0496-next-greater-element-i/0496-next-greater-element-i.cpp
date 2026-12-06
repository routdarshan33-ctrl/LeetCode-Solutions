class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size();
        vector<int> ans(m);
        stack<int> st;
        for(int i = 0; i < m; i ++){
            for(int j = n - 1; j >= 0; j --){
                if(nums1[i] != nums2[j]) st.push(nums2[j]);
                else{
                    while(!st.empty() && nums2[j] >= st.top()){
                        st.pop();
                    }
                    if(st.empty()) ans[i] = -1;
                    else ans[i] = st.top();
                    break;
                }
            }
            while(!st.empty()) st.pop();
        }
        return ans;
    }
};