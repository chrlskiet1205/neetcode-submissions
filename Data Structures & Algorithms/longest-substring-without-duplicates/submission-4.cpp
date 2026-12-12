class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        queue<char> q;
        int res = 0;
        unordered_set<char> charset;
        for (char c : s){
            if (charset.count(c)){
                while (!q.empty() && q.front() != c){
                    char top = q.front();
                    q.pop();
                    charset.erase(top);
                }
                q.push(c);
                q.pop();
                res = max(static_cast<int>(q.size()), res);
            }
            else{
                charset.insert(c);
                q.push(c);
                res = max(static_cast<int>(q.size()), res);
            }
        }
        return res;
    }
};
