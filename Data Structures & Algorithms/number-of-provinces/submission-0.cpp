class DSU{
    vector<int> rank, parent;
    int components;
    public:
        DSU(int n){
            rank.resize(n, 0);
            parent.resize(n);
            components = n;
            for (int i = 0; i < n; i++){
                parent[i] = i;
            }
        }
        int ultimateParent(int node){
            if (parent[node] == node) return node;
            return parent[node] = ultimateParent(parent[node]);
        }
        void unionByRank(int u, int v){
            int pu = ultimateParent(u);
            int pv = ultimateParent(v);

            if (pu == pv) return;

            components--;
            if (rank[pu] < rank[pv]) parent[pu] = pv;
            else if (rank[pu] > rank[pv]) parent[pv] = pu;
            else{
                parent[pu] = pv;
                rank[pv]++;
            }
        }
        int getProvince(){
            return components;
        }
};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        DSU ds(n);
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                // if (i == j) continue;
                if (isConnected[i][j] == 1) ds.unionByRank(i, j);
            }
        }
        return ds.getProvince();
    }
};