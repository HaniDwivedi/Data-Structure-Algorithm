class Solution {
public:

int inversecount(vector<vector<int>> grid ){int result=0;  int rows = grid.size();
int colm = grid[0].size();
    for( int i =1;i< rows;i++){
        for( int j =1;j< colm -1;j++){
           if( grid[i][j]
            && grid[i-1][j]){grid[i][j]=min(grid[i-1][j-1],grid[i-1][j+1])+1;
            result+=grid[i][j]-1;}
        }

    }
    return result;
}
    int countPyramids(vector<vector<int>>& grid) {
    int rows = grid.size();
int colm = grid[0].size();
int ans = inversecount(grid);

       for (int i = rows - 2; i >= 0; i--) {
            for (int j = 1; j < colm - 1; j++) {
                if (grid[i][j] && grid[i + 1][j]) {
                    grid[i][j] = min({grid[i + 1][j - 1], grid[i + 1][j], grid[i + 1][j + 1]}) + 1;
                    ans += grid[i][j] - 1;
                }
            }
        }
    return ans ;
    }
};