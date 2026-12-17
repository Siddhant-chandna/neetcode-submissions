class Solution {
public:
    int solve(int i,int j, int n, int m, vector<vector<int>>& grid, vector<vector<int>>& dp){
        if(n-1==i && m-1==j){
            return grid[i][j];
        }
        if(i>=n || j>=m) return INT_MAX;
        if(dp[i][j]!=-1) return dp[i][j];
        int right=solve(i,j+1,n,m,grid, dp);
        int down=solve(i+1,j,n,m,grid, dp);
        return dp[i][j]=grid[i][j]+min(right,down);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int ans=INT_MAX;
        int n=grid.size();
        int m=grid[0].size();
        int sum=0;
        vector<vector<int>> dp(n, vector<int> (m, -1));
        return solve(0, 0, n, m, grid, dp);
    }
};