class Solution {
public:

    vector<int> bfs(int row, int col, vector<vector<int>> &land, vector<vector<int>> &vis){

        int n = land.size();
        int m = land[0].size();

        vis[row][col] = 1;

        queue<pair<int,int>> q;
        q.push({row, col});

        int r2 = row, c2 = col;     // (row, col) is the top-left corner

        int dr[4] = {1, -1, 0, 0};
        int dc[4] = {0, 0, 1, -1};

        while(!q.empty()){
            auto [r, c] = q.front();
            q.pop();

            r2 = max(r2, r);
            c2 = max(c2, c);

            for(int k = 0; k < 4; k++){
                int nr = r + dr[k];
                int nc = c + dc[k];

                if(nr >= 0 && nr < n && nc >= 0 && nc < m
                   && land[nr][nc] == 1 && !vis[nr][nc]){
                    vis[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }

        return {row, col, r2, c2};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        vector<vector<int>> ans;

        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(land[i][j] == 1 && !vis[i][j]){
                    ans.push_back(bfs(i, j, land, vis));
                }
            }
        }

        return ans;
    }

};