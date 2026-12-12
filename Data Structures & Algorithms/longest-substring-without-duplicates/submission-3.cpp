class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int res = 0;
        int l = 0;
        vector<int> lastSeen(256, -1);

        for (int r = 0; r < s.size(); r++) {
            if (lastSeen[s[r]] >= l) {
                l = lastSeen[s[r]] + 1;
            }
            lastSeen[s[r]] = r;
            res = max(res, r - l + 1);
        }

        return res;
    }
};