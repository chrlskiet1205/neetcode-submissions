class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int count = 0;
        int prefix = 0;
        // hash table to store freq of remainders
        unordered_map<int,int> frequency;
        frequency.insert({0,1});

        for (int& num : nums){
            prefix += num;
            int r = prefix % k;
            auto it = frequency.find(r);
            if (num % k == 0){
                if (it != frequency.end()) count += it->second;
                else{
                    count++;
                }
            }
            else if (it != frequency.end()) count += it->second;
            frequency[r]++;
        }
        return count;
    }
};