class Solution {
public:
    bool solve(int i, int target, vector<int> nums, vector<vector<int>> &dp){
        if(target==0) return true;
        if(i==nums.size()) return false;
        if(dp[i][target]!=-1) return dp[i][target];
        bool notTake=solve(i+1, target, nums, dp);
        bool take=false;
        if(nums[i]<=target){
            take=solve(i+1, target-nums[i], nums, dp);
        }
        return dp[i][target]=take || notTake;
    }
    bool canPartition(vector<int>& nums) {
        int sum=0;
        for(auto x:nums){
            sum+=x;
        }
        if(sum%2) return false;
        int target=sum/2;
        int n=nums.size();
        vector<vector<bool>> dp(n+1, vector<bool> (target+1, false));
        for(int i=0;i<=n;i++){
            dp[i][0]=true;
        }
        for(int i=n-1;i>=0;i--){
            for(int t=1;t<=target;t++){
                bool notTake=dp[i+1][t];
                bool take=false;
                if(t>=nums[i]){
                    take=dp[i+1][t-nums[i]];
                }
                dp[i][t]=take || notTake;
            }
        }
        return dp[0][target];
    }
};
