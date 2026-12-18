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
        vector<vector<bool>> dp(stones.size()+1, vector<bool> (target+1, false));
        for (int i = 0; i <= stones.size(); i++) {
            dp[i][0] = true;
        }
        for(int i=stones.size()-1;i>=0;i--){
            for(int t=1;t<=target;t++){
                bool notTake=dp[i+1][t];
                bool take=false;
                if(t>=stones[i]){
                    take=dp[i+1][t-stones[i]];
                }
                dp[i][t]=take || notTake;
            }
        }
        for(int s=target;s>=0;s--){
            if(dp[0][s]){
                return sum-2*s;
            }
        }
        return sum;
    }
};