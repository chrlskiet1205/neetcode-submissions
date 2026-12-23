class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> res;
        priority_queue<pair<int,vector<int>>, vector<pair<int,vector<int>>>, greater<pair<int,vector<int>>>> minHeap;

        for (vector<int> p : points){
            int dist = p[0]*p[0] + p[1]*p[1];
            minHeap.push({dist,p});
        }
        while (k--){
            res.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return res;
    }
};
