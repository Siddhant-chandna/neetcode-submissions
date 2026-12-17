class Solution {
public:
    int solve(int i, int j, int n, int m, vector<vector<int>>& og, vector<vector<int>> &dp){
        if(i==n-1 && j==m-1) return 1;
        if(i>=n || j>=m) return 0;
        if(og[i][j]==1) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int right=solve(i, j+1, n, m, og, dp);
        int down=solve(i+1, j, n, m, og, dp);
        return dp[i][j]=right+down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& og) {
        int n=og.size();
        int m=og[0].size();
        if(og[n-1][m-1]==1) return 0;
        vector<vector<int>> dp(n, vector<int> (m,0));
        dp[n-1][m-1]=1;
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(i==n-1 && j==m-1) continue;
                if(og[i][j]==1) continue;
                int right=0;
                if(j+1<m){
                    right=dp[i][j+1];
                }
                int down=0;
                if(i+1<n){
                    down=dp[i+1][j];
                }
                dp[i][j]=down+right;
            }
        }
        return dp[0][0];
    }
};