class Solution {
public:
    int findBreakPoint(const vector<int>& nums){
        int start = 0;
        int end = nums.size() - 1;
        int mid;
        while (start < end){
            mid = start + (end - start) / 2;
            if (nums[mid] > nums[end]) start = mid + 1;
            else end = mid;
        }
        return start;
    }
    int binarySearch(const vector<int>& nums, int target, int l, int r){
        int mid;
        while (l <= r){
            mid = l + (r - l) / 2;
            if (nums[mid] == target) return mid;
            else if (nums[mid] < target) l++;
            else r--;
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int breakpoint = findBreakPoint(nums);
        if (target > nums[nums.size() - 1]) return binarySearch(nums, target, 0, breakpoint - 1);
        else return binarySearch(nums, target, breakpoint, nums.size() - 1);
    }
};
