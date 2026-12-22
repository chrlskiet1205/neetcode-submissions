class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        // prefix[j] - prefix[i-1] == k
        // complement = prefix[j] - k
        // if hashmap[complement] > 0 : count+=hashmap[complement]

        int count = 0;
        // hash map to keep track of number of occurence for a prefix sum value
        unordered_map<int,int> seen;
        vector<int> prefix(nums.size());

        // config the prefix sum array
        for (size_t i = 0; i < nums.size(); i++){
            if (i == 0) prefix[0] = nums[0];
            else prefix[i] = prefix[i-1] + nums[i];
        }

        for (size_t i = 0; i < nums.size(); i++){
            int complement = prefix[i] - k;
            // edge case: element is equal to k
            if (complement == 0){
                count++;
            }
            if (seen.count(complement)) count += seen[complement];
            seen[prefix[i]]++;
        }

        return count;
    }
};