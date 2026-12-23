class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> res;
        priority_queue<pair<int,vector<int>>> maxHeap;

        for (vector<int> p : points){
            int dist = p[0]*p[0] + p[1]*p[1];
            if (maxHeap.size() < k) maxHeap.push({dist,p});
            else if (dist < maxHeap.top().first){
                maxHeap.push({dist,p});
                maxHeap.pop();
            }
        }
        while (k--){
            res.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return res;
    }
};