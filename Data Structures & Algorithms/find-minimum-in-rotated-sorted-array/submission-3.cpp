class Solution {
public:
    // two pointers approach
    int findMin(vector<int> &nums) {
        int l = 0;
        int r = nums.size() - 1;
        int m;
        // want l and r tp collapse into one value
        while (l < r){
            m = l + (r - l) / 2;
            if (nums[m] > nums[r]) l = m + 1;
            else r = m;
        }
        return nums[l];
    }
};
