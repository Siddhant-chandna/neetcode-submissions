class Solution {
public:
    int solve(int i, vector<int> &nums, vector<int> &dp){
        int n=nums.size();
        if(i>=n-1) return 0;
        if(nums[i]==0) return INT_MAX;
        if(dp[i]!=-1) return dp[i];
        int ans=INT_MAX;
        for(int jump=1;jump<=nums[i];jump++){
            int next=i+jump;
            if(next<n){
                int remaining=solve(next, nums, dp);
                if(remaining!=INT_MAX){
                    ans=min(ans, 1+remaining);
                }
            }
        }
        return dp[i]=ans;
    }
    int jump(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return solve(0, nums, dp);
    }
};
