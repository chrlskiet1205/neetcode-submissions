class Solution {
// brute-force-ish solution
public:
    int maxArea(vector<int>& heights) {
        int res = 0;
        int l = 0;
        int r = heights.size() - 1;
        while (l < r){
            int area = (r-l) * min(heights[l], heights[r]);
            if (area > res) res = area;
            if (heights[l] < heights[r]) l++;
            else r--;
        }
        return res;
    }
};
