class Solution {
public: 
    bool solve(int i, int target, vector<int>& stones, vector<vector<int>> &dp){
        if(target==0) return true;
        if(stones.size()==i) return false;
        if(dp[i][target]!=-1) return dp[i][target];
        bool take=false;
        if(target>=stones[i]){
            take=solve(i+1, target-stones[i], stones, dp);
        }
        bool notTake=solve(i+1, target, stones, dp);
        return dp[i][target]=take || notTake;
    }
    int lastStoneWeightII(vector<int>& stones) {
        int sum=0;
        for(auto stone:stones){
            sum+=stone;
        }
        int target=sum/2;
        vector<vector<int>> dp(stones.size(), vector<int> (target+1, -1));
        for(int s=target;s>=0;s--){
            if(solve(0, s, stones, dp)){
                return sum-2*s;
            }
        }
        return sum;
    }
};