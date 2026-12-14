class Solution {
// dfs solution
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int islands = 0;
        int dirs[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};
        stack<pair<int,int>> st;

        for (int r = 0; r < rows; r++){
            for (int c = 0; c < cols; c++){
                if (grid[r][c] == '1'){
                    st.push({r,c});
                    islands++;
                    grid[r][c] = '0';

                    while (!st.empty()){
                        auto [curr_r, curr_c] = st.top();
                        st.pop();
                        for (const auto& d : dirs){
                            int nr = curr_r + d[0];
                            int nc = curr_c + d[1];

                            if (nr >= 0 && nc >= 0 && nr < rows && nc < cols && grid[nr][nc]=='1'){
                                grid[nr][nc] = '0';
                                st.push({nr,nc});
                            }
                        } 
                    }
                }
            }
        }
        return islands;
    }
};
