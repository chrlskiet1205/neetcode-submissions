class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int islands = 0;
        vector<vector<int>> dirs = {{0,-1}, {0,1}, {-1,0}, {1,0}};
        queue<pair<int,int>> q;
        int r = grid.size();
        int c = grid[0].size();

        for (int i = 0; i < grid.size(); i++){
            for (int j = 0; j < grid[0].size(); j++){
                if (grid[i][j] == '1'){
                    grid[i][j] = '0';
                    islands++;
                    q.push({i,j});
                    while (!q.empty()){
                        pair<int,int> curr = q.front();
                        q.pop();
                        for (const auto& dir : dirs){
                            int nr = curr.first + dir[0];
                            int nc = curr.second + dir[1];
                            if (nr >= 0 && nc >= 0 && nr < r && nc < c && grid[nr][nc] == '1'){
                                q.push({nr,nc});
                                grid[nr][nc] = '0';
                            }
                        }
                    }
                }
            }
        }
        return islands;
    }
};
