class Solution {
public:
    int solve(int i, int amount, vector<int> &coins, vector<vector<int>> &dp){
        if(amount==0) return 1;
        if(i==coins.size()) return 0;
        if(dp[i][amount]!=-1) return dp[i][amount];
        int pick=0;
        if(coins[i]<=amount){
            pick=solve(i, amount-coins[i],coins, dp);
        }
        int notPick=solve(i+1, amount, coins, dp);
        return dp[i][amount]=pick+notPick;
    }
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> dp(coins.size()+1, vector<int> (amount+1, 0));
        for(int i=0;i<=coins.size();i++){
            dp[i][0]=1;
        }
        for(int i=coins.size()-1;i>=0;i--){
            for(int a=0;a<=amount;a++){
                int pick=0;
                if(coins[i]<=a){
                    pick=dp[i][a-coins[i]];
                }
                int notPick=dp[i+1][a];
                dp[i][a]=pick+notPick;
            }
        }
        return dp[0][amount];
    }
};
