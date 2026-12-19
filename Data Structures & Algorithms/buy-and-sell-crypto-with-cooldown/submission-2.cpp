class Solution {
public:
    int solve(int i, int canBuy, vector<int> &prices, vector<vector<int>> &dp){
        if(i>=prices.size()) return 0;
        if(dp[i][canBuy]!=-1) return dp[i][canBuy];
        if(canBuy==1){
            int buy=-prices[i]+solve(i+1, 0, prices, dp);
            int skip=solve(i+1, 1, prices, dp);
            return dp[i][canBuy]=max(buy, skip);
        } else{
            int sell=prices[i]+solve(i+2, 1, prices, dp);
            int hold=solve(i+1, 0, prices, dp);
            return dp[i][canBuy]=max(sell, hold);
        }
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int nextHold=0;
        int nextBuy=0;
        int twoDaysAheadBuy=0;
        for(int i=n-1;i>=0;i--){
            int currBuy=max(nextBuy, nextHold-prices[i]);
            int currHold=max(twoDaysAheadBuy+prices[i], nextHold);
            twoDaysAheadBuy=nextBuy;
            nextHold=currHold;
            nextBuy=currBuy;
        }
        return nextBuy;
    }
};
