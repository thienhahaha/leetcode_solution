class Solution {
public:
    void solve(vector<vector<int>>& grid, int& result) {
        int m = grid.size(), n = grid[0].size();
        int temp = 0;
        vector<vector<int>> dp = grid;
        //dp[i][j] la do dai pyramid co dinh bat dau tai (i, j) va no re len

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n - 1; j++) {
                if (grid[i][j] == 0) continue;

                dp[i][j] = 1 + min({dp[i - 1][j - 1], dp[i - 1][j], dp[i - 1][j + 1]});
                temp += dp[i][j] - 1;
            }
        }

        result += temp;
        return;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int result = 0;

        solve(grid, result);

        reverse(grid.begin(), grid.end());
        solve(grid, result);

        return result;
    }
};

// y tuong :
// lam bth = O(n^4)
// lam prefix => O(n^3) : dem diem bat dau va do dai so 1 roi duyet hang ngang
// lam kieu nay O(n^2) : super vjp
