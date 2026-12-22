class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> seen;
        seen.insert({0,1});

        int prefix = 0;
        int count = 0;

        for (int num : nums){
            prefix += num;
            int complement = prefix - k;
            // prefix[k] - complement = k
            auto it = seen.find(complement);
            if (it != seen.end()) count += it->second;
            seen[prefix]++;
        }

        return count;
    }
};