class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> visited(n,false);
        int res = 0;

        for (int i = 0; i < n; i++){
            if (!visited[i]){
                dfs(i, isConnected, visited, n);
                res++;
            }
        }
        return res;
    }

    void dfs(int node, const vector<vector<int>>& adj, vector<bool>& visited, int n){
        visited[node] = true;
        for (int nei = 0; nei < n; nei++){
            if (!visited[nei] && adj[node][nei] == 1){
                dfs(nei, adj, visited, n);
            }
        }
    }
};