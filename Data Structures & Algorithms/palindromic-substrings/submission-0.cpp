class Solution {
public:
    int countSubstrings(string s) {
        int n=s.size();
        int count=0;
        vector<vector<int>> dp(n, vector<int> (n,0));
        for(int len=1;len<=n;len++){
            for(int i=0;i+len<=n;i++){
                int j=i+len-1;
                if(s[i]==s[j]){
                    if(len<=2){
                        dp[i][j]=true;
                    } else{
                        dp[i][j]=dp[i+1][j-1];
                    }
                }
                if(dp[i][j]){
                    count++;
                }
            }
        }
        return count;
    }
};
