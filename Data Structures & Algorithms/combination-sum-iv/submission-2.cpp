class Solution {
public:
    int solve(int target, vector<int> &nums, vector<int> &dp){
        if(target==0) return 1;
        if(dp[target]!=-1) return dp[target];
        int ways=0;
        for(auto x:nums){
            if(x<=target){
                ways+=solve(target-x, nums, dp);
            }
        }
        return dp[target]=ways;
    }
    int combinationSum4(vector<int>& nums, int target) {
        vector<int> dp(target+1, 0);
        dp[0]=1;
        for(int t=1;t<=target;t++){
            for(auto x:nums){
                if(x<=t){
                    dp[t]+=dp[t-x];
                }
            }
        }
        return dp[target];
    }
};