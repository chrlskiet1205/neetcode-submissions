class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int> firstSeen;
        firstSeen.insert({0,-1});
        int prefix = 0;
        int longest = 0;
        for (int i = 0; i < nums.size(); i++){
            if (nums[i] == 0) prefix += -1;
            else prefix += 1;
            auto it = firstSeen.find(prefix);
            if (it != firstSeen.end()){
                int len = i - it->second;
                longest = max(longest, len);
            }
            else firstSeen[prefix] = i;
        }
        return longest;
    }
};
