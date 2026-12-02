
class Solution {
public:
    int solve(int i, int j, vector<vector<int>>& grid,
              vector<vector<int>>& dp) {

        // Base case
        if (i == 0 && j == 0) {
            return grid[0][0];
        }

        // Out of boundary
        if (i < 0 || j < 0) {
            return INT_MAX;
        }

        // If already calculated, return stored answer
        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        // Recursive calls
        int up = solve(i - 1, j, grid, dp);
        int left = solve(i, j - 1, grid, dp);

        // Store minimum cost
        return dp[i][j] = grid[i][j] + min(up, left);
    }

    int minPathSum(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        return solve(m - 1, n - 1, grid, dp);
    }
};
