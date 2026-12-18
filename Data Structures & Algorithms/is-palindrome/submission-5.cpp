class Solution {
// non-recursive approach
public:
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.length()-1;
        while (l < r){
            if (!isalnum(s[l])){
                l++;
                continue;
            };
            if (!isalnum(s[r])){
                r--;
                continue;
            };
            if (toupper(s[l]) != toupper(s[r])) return false;
            l++;
            r--;
        }
        return true;
    }
};
