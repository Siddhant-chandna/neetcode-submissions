class Solution {
public:
    int solve(int i, vector<int> &cost, vector<int> &dp){
        if(i>=cost.size()) return 0;
        if(dp[i]!=-1) return dp[i];
        return dp[i]=cost[i]+min(solve(i+1, cost, dp), solve(i+2, cost, dp));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size()+2, 0);
        int n=cost.size();
        for(int i=n-1;i>=0;i--){
            dp[i]=cost[i]+min(dp[i+1], dp[i+2]);
        }
        return min(dp[0], dp[1]);
    }
};
