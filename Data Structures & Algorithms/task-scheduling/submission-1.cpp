class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char,int> freq;
        priority_queue<pair<int,char>> pq;
        for (const char& c : tasks) freq[c]++;
        for (const auto& p : freq) pq.push({p.second, p.first});
        int maxFreq = pq.top().first;
        int maxCount = 1;
        pq.pop();
        while (pq.top().first == maxFreq && !pq.empty()){
            maxCount++;
            pq.pop();
        }
        return (tasks.size() > ((maxFreq-1)*(n+1) + maxCount)) ? tasks.size() : ((maxFreq-1)*(n+1) + maxCount);
    }
};
