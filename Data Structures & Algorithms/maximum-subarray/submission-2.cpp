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
        int ans=nums[0];
        vector<int> dp(n);
        dp[0]=nums[0];
        for(int i=1;i<n;i++){
            int extend=nums[i]+dp[i-1];
            int startNew=nums[i];
            dp[i]=max(extend, startNew);
            ans=max(ans, dp[i]);
        }
        return ans;
    }
};
