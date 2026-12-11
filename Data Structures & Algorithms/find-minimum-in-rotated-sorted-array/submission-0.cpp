class Solution {
public:
    // priority_queue solution
    int findMin(vector<int> &nums) {
        priority_queue<int, vector<int>, greater<int>> pq;
        int n = nums.size();
        for (int i = 0; i < n; i++){
            pq.push(nums[i]);
        }
        return pq.top();
    }
};
