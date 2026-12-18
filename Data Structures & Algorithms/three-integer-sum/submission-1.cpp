class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>> res;
        set<int> seen;
        for (int i = 0; i <= nums.size() - 3; i++){
            if (seen.contains(nums[i])) continue;
            seen.insert(nums[i]);
            int comp = 0 - nums[i];
            int l = i + 1;
            int r = nums.size() - 1;
            while (l < r){
                int sum = nums[l] + nums[r];
                if (sum == comp){
                    res.insert({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                } 
                else if (sum < comp) l++;
                else r--;
            }
        }
        vector<vector<int>> res_vec(res.begin(), res.end());
        return res_vec;
    }
};
// -4, -1, -1, 0, 1, 2
