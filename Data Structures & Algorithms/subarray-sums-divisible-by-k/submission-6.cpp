class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int count = 0;
        int prefix = 0;
        // hash table to store freq of remainders
        vector<int> frequency(k, 0);
        frequency[0] = 1;

        for (int& num : nums){
            prefix += num;
            int r = ((prefix % k) + k) % k;
            count += frequency[r];
            // if (num % k == 0){
            //     if (frequency[r] != 0) count += frequency[r];
            //     else count++;
            // }
            // else if (frequency[r] != 0) count += frequency[r];
            frequency[r]++;
        }
        return count;
    }
};