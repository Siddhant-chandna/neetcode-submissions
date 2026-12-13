class Solution {
public:
    bool solve(string s, int start, int end, vector<vector<int>> &dp){
        if(start>=end){
            return true;
        }
        if(dp[start][end]!=-1) return dp[start][end];
        if(s[start]!=s[end]) return dp[start][end] = 0;
        return dp[start][end]=solve(s, start+1, end-1,dp);
    }
    string longestPalindrome(string s) {
        int n=s.size();
        int start=0;
        int maxLen=0;
        vector<vector<int>> dp(n, vector<int> (n, false));
        for(int len=1;len<=n;len++){
            for(int i=0;i+len<=n;i++){
                int j=i+len-1;
                if(s[i]==s[j]){
                    if(len<=2){
                        dp[i][j]=true;
                    }
                    else {
                        dp[i][j]=dp[i+1][j-1];
                    }
                }
                if(dp[i][j] && len>maxLen){
                    maxLen=len;
                    start=i;
                }
            }
        }
        return s.substr(start, maxLen);
    }
};
