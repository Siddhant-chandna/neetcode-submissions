class Solution {
public:
    bool solve(int i, int j, int alice, int bob, vector<int> &piles, vector<vector<int>> &dp){
        if(alice>bob) return true;
        if(i>j) return false;
        if(dp[i][j]!=-1) return dp[i][j];
        int pickI=false, pickJ=false;
        if((j-i+1)%2==0){
            pickI=solve(i+1, j, alice+piles[i], bob, piles, dp);
            pickJ=solve(i, j-1, alice+piles[j], bob, piles, dp);
        } else {
            pickI=solve(i+1, j, alice, bob+piles[i], piles, dp);
            pickJ=solve(i, j-1, alice, bob+piles[j], piles, dp);
        }
        return dp[i][j]=pickI || pickJ;
    }
    bool stoneGame(vector<int>& piles) {
        vector<vector<int>> dp(piles.size(), vector<int> (piles.size(), 0));
        for(int i=0;i<piles.size();i++){
            dp[i][i]=piles[i];
        }
        for(int len=2;len<=piles.size();len++){
            for(int i=0;i+len<=piles.size();i++){
                int j=i+len-1;
                int pickLeft=piles[i]-dp[i+1][j];
                int pickRight=piles[j]-dp[i][j-1];
                dp[i][j]=max(pickLeft, pickRight);
            }
        }
        return dp[0][piles.size()-1]>0;
    }
};