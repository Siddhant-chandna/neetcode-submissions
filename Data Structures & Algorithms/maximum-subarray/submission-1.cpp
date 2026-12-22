class Solution {
public:
    int solve(int i, vector<int> &nums, vector<int> &dp){
        if(i==0) return nums[0];
        if(dp[i]!=-1) return dp[i];
        int extended=nums[i]+solve(i-1, nums, dp);
        int startNew=nums[i];
        return dp[i]=max(extended, startNew);
    }
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int ans=INT_MIN;
        vector<int> dp(n, -1);
        for(int i=0;i<n;i++){
            ans=max(ans, solve(i, nums, dp));
        }
        return ans;
    }
};
