class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int res = 0;
        int n = isConnected.size();
        vector<bool> visited(n, false);

        for (int i = 0; i < n; i++){
            if (!visited[i]){
                bfs(i, isConnected, visited, n);
                res++;
            }
        }
        return res;
    }

    void bfs(int node, const vector<vector<int>>& adj, vector<bool>& visited, int n){
        queue<int> q;
        q.push(node);
        visited[node] = true;
        while (!q.empty()){
            int curr = q.front();
            q.pop();
            for (int nei = 0; nei < n; nei++){
                if (!visited[nei] && adj[curr][nei] == 1){
                    q.push(nei);
                    visited[nei] = true;
                    // curr = nei;
                }
            }
        }
    }
};