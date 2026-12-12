class Solution {
public:
    int binarySearch(const vector<int>& nums, int target, int l, int r){
        int mid;
        while (l <= r){
            mid = l + (r - l) / 2;
            if (nums[mid] == target) return mid;

            if (nums[mid] > target) r = mid - 1;
            else l = mid + 1;
        }
        return -1;
    }
    int findBreakingPoint(const vector<int>& nums){
        int l = 0;
        int r = nums.size() - 1;
        int m;
        while (l < r){
            m = l + (r-l) / 2;
            if (nums[m] > nums[r]) l = m + 1;
            else r = m;
        }
        return l;
    }
    int search(vector<int>& nums, int target) {
        int b = findBreakingPoint(nums);  
        // if (b == 0) return binarySearch(nums, target, 0, nums.size() - 1); 
        // if (target == nums[b]) return b;
        // if (target < nums[b]) return -1;

        if (target <= nums[nums.size() - 1]){
            int l = b;
            int r = nums.size() - 1;
            return binarySearch(nums, target, l, r);
        }
        else{
            int l = 0;
            int r = b-1;
            return binarySearch(nums, target, l, r);
        }
    }
};
