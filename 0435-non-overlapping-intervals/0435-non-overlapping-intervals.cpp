class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if(intervals.size() <= 1) return 0;
        sort(intervals.begin(), intervals.end(), [](auto& a, auto& b){
            if(a[1] < b[1]) return true;
            if(a[1] > b[1]) return false;
            if(a[0] < b[0]) return true;
            return false;
        });
        int count = 1;
        int end = intervals[0][1];
        for(int i = 1; i < intervals.size(); i ++){
            if(intervals[i][0] >= end){
                count ++;
                end = intervals[i][1];
            }
        }
        return intervals.size() - count;
    }
};