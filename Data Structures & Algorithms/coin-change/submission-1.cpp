class Solution {
public:
    int solve(int rem, vector<int> &coins, vector<int> &dp){
        if(rem==0) return 0;
        if(rem<0) return 1e9;
        if(dp[rem]!=-1) return dp[rem];
        int ans=1e9;
        for (int coin : coins) {
            int take=1+solve(rem-coin,coins, dp);
            ans=min(ans, take);
        }
        return dp[rem]=ans;
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1, -1);
        int ans=solve(amount, coins, dp);
        return ans>=1e9?-1:ans;
    }
};
