class DSU{
    public:
    int n, m, island;
    vector<int> parent, rank;

    DSU(int n, int m): n(n), m(m){
        int size = m * n;
        rank.assign(size, 0);
        parent.resize(size);
        for (int i = 0; i < size; i++) parent[i] = i;
        this->island = size;
    }

    // flattening
    int to_index(int i, int j) {return i * m + j;}

    int find(int u){
        if (parent[u] == u) return u;
        return parent[u] = find(parent[u]);
    }

    void unionFind(int u, int v){
        int pu = find(u);
        int pv = find(v);

        if (pu == pv) return;

        island--;
        if (rank[pu] < rank[pv]) parent[pu] = pv;
        else if (rank[pu] > rank[pv]) parent[pv] = pu;
        else{
            parent[pv] = pu;
            rank[pu]++;
        }
    }
};

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        DSU imap(n,m);
        for (int i = 0; i < n; i++){
            for (int j = 0; j < m; j++){
                if (grid[i][j] == '0') imap.island--;
                else if (grid[i][j] == '1'){
                    if (i + 1 < n && grid[i+1][j] == '1'){
                        imap.unionFind(imap.to_index(i,j), imap.to_index(i+1,j));
                    }
                    if (j + 1 < m && grid[i][j+1] == '1'){
                        imap.unionFind(imap.to_index(i,j), imap.to_index(i,j+1));
                    }
                }
            }
        }
        return imap.island;
    }
};
