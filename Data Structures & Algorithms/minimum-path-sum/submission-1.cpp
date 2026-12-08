class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> paths(n, vector<int>(m, 0));

        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if (i==0 && j==0) {
                    paths[i][j] = grid[i][j];
                } else if (i==0) {
                    paths[i][j] = grid[i][j] + paths[i][j-1];
                } else if(j==0) {
                    paths[i][j] = grid[i][j] + paths[i-1][j];
                } else {
                    paths[i][j] = min(paths[i-1][j], paths[i][j-1])+grid[i][j];
                }
            }
        }
        return paths[n-1][m-1];
    }
};