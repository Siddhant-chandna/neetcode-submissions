class Solution {
public:
    bool solve(int i, int j, string s1, string s2, string s3, vector<vector<int>> &dp){
        int n=s1.size();
        int m=s2.size();
        int k=i+j;
        if(i==n && j==m) return true;
        if(dp[i][j]!=-1) return dp[i][j];
        bool take1=false, take2=false;
        if(i<n && s1[i]==s3[k]){
            take1=solve(i+1, j, s1, s2, s3, dp);
        }
        if(j<m && s2[j]==s3[k]){
            take2=solve(i, j+1, s1, s2, s3, dp);
        }
        return dp[i][j]=take1 || take2;
    }
    bool isInterleave(string s1, string s2, string s3) {
        int n=s1.size();
        int m=s2.size();
        int o=s3.size();
        if(n+m!=o) return false;
        vector<vector<int>> dp(n+1, vector<int> (m+1, -1));
        return solve(0, 0, s1, s2, s3, dp);
    }
};
