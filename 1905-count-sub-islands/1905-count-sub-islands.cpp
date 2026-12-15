class Solution {
public:
    bool check(vector<vector<int>>& grid1, vector<vector<int>>& grid2, int i,
               int j) {
    int g2r = grid2.size();
        int g2c = grid2[0].size();
        queue<pair<int, int>> q;

        q.push({i, j});

    int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};
        grid2[i][j] = -1;
        bool issub=true;
        while (!q.empty()) {
            auto it = q.front();
            int a = it.first;
            int b = it.second;

            q.pop();

            for (int k = 0; k < 4; k++) {
                int m = a + dx[k];
                int n = b + dy[k];
                if (m >= 0 &&n >= 0&&m<g2r&&n<g2c&&grid2[m][n] == 1){if(grid1[m][n] == 0){
                    issub =false;}

                  q.push({m, n});
                    grid2[m][n] = -1;
                }
            
        }}

        return issub;
    }

    int countSubIslands(vector<vector<int>>& grid1,
                        vector<vector<int>>& grid2) {

        int g2r = grid2.size();
        int g2c = grid2[0].size();
        int cnt = 0;
        for (int i = 0; i < g2r; i++) {
            for (int j = 0; j < g2c; j++) {
                if (grid2[i][j] == 1 && grid1[i][j] == 1)
                    if (check(grid1, grid2, i, j))
                        cnt++;
            }
        }

        return cnt;
    }
};