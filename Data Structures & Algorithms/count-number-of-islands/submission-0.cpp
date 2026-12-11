class DSU {
   public:
    // unordered_map<string,string> parent;
    // unordered_map<string,int> rank;
    vector<int> parent, rank;
    vector<bool> visited;
    int m, n, islands;

    DSU(int m, int n) {
        this->m = m;
        this->n = n;
        int size = m * n;
        rank.assign(size, 1);
        visited.assign(size, false);
        parent.resize(size);
        for (int i = 0; i < size; i++) {
            parent[i] = i;
        }
        islands = size;
    }

    int to_index(int i, int j) { return i * n + j; }

    int find(int u) {
        if (parent[u] == u) return u;
        return parent[u] = find(parent[u]);
    }

    void UnionByRank(int u, int v) {
        int pu = find(u);
        int pv = find(v);

        visited[u] = true;
        visited[v] = true;

        if (pu == pv) return;

        islands--;
        if (rank[pu] < rank[pv])
            parent[pu] = pv;
        else if (rank[pu] > rank[pv])
            parent[pv] = pu;
        else {
            parent[pv] = pu;
            rank[pu]++;
        }
    }
};

class Solution {
   public:
    // vector<vector<int>> getNeighbor(int m, int n, int i, int j) {
    //     vector<vector<int>> neighbors;
    //     // up
    //     if (i - 1 >= 0) neighbors.push_back({i-1,j});
    //     // down
    //     if (i + 1 < m) neighbors.push_back({i+1,j});
    //     // left
    //     if (j - 1 >= 0) neighbors.push_back({i,j-1});
    //     // right
    //     if (j + 1 < n) neighbors.push_back({i,j+1});
    //     return neighbors;
    // }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        DSU imap(m, n);
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                // if (imap.visited[imap.to_index(i, j)] = true) continue;
                if (grid[i][j] == '0') {
                    imap.islands--;
                    imap.visited[imap.to_index(i, j)] = true;
                } 
                else if (grid[i][j] == '1') {
                    vector<vector<int>> neighbors;
                    // up
                    if (i - 1 >= 0 && grid[i-1][j] == '1') neighbors.push_back({i-1,j});
                    // down
                    if (i + 1 < m && grid[i+1][j] == '1') neighbors.push_back({i+1,j});
                    // left
                    if (j - 1 >= 0 && grid[i][j-1] == '1') neighbors.push_back({i,j-1});
                    // right
                    if (j + 1 < n && grid[i][j+1] == '1') neighbors.push_back({i,j+1});
                    for (vector<int> nei : neighbors){
                        imap.UnionByRank(imap.to_index(i,j),imap.to_index(nei[0],nei[1]));
                    }
                }
            }
        }
        return imap.islands;
    }
};
