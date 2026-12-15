class Solution {
public:
    int solve(vector<int> &nums, int i, int prev, vector<vector<int>> &dp){
        if(nums.size()==i) return 0;
        if(dp[i][prev+1]!=-1) return dp[i][prev+1];
        int notTake=solve(nums,i+1, prev, dp);
        int take=0;
        if(prev==-1 || nums[i]>nums[prev]){
            take=1+solve(nums, i+1, i, dp);
        }
        return dp[i][prev+1]=max(take, notTake);
    }
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>> dp(nums.size(), vector<int> (nums.size(),-1));
        return solve(nums, 0, -1, dp);
    }
};
