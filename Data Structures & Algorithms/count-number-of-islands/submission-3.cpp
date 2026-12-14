class Solution {
// bfs solution
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int dir[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};
        int islands = 0;
        queue<pair<int,int>> q;

        for (int r = 0; r < rows; r++){
            for (int c = 0; c < cols; c++){
                if (grid[r][c] == '1'){
                    q.push({r,c});
                    grid[r][c] = '0';
                    islands++;

                    while (!q.empty()){
                        pair<int,int> curr = q.front();
                        q.pop();

                        for (const auto& d : dir){
                            int nr = curr.first + d[0];
                            int nc = curr.second + d[1];
                            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc]=='1'){
                                q.push({nr,nc});
                                grid[nr][nc] = 0;
                            }
                        }
                    }
                }
            }
        }
        return islands;
    }
};
