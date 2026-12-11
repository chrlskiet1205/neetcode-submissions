class DSU{
    public:
        vector<int> rank, parent;
        int provinces;
        
        DSU(int n){
            rank.assign(n, 1);
            parent.resize(n);
            for (int i = 0; i < n; i++){
                parent[i] = i;
            }
            provinces = n;
        }

        int find(int u){
            if (parent[u] == u) return u;
            return parent[u]= find(parent[u]);
        }

        void unionByRank(int u, int v){
            int pu = find(u);
            int pv = find(v);

            if (pu == pv) return;

            if (rank[pu] < rank[pv]) parent[pu] = pv;
            else if (rank[pu] > rank[pv]) parent[pv] = pu;
            else{
                parent[pv] = pu;
                rank[pu]++;
            }
            provinces--;
        }
};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        DSU cities(isConnected.size());
        for (int i = 0; i < isConnected.size(); i++){
            for (int j = 0; j < isConnected.size(); j++){
                if (isConnected[i][j] == 1) cities.unionByRank(i,j);
            }
        }
        return cities.provinces;
    }
};