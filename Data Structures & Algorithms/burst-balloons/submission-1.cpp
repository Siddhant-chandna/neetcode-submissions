class Solution {
public:
    int solve(int i, int j, vector<int>& nums, vector<vector<int>> &dp){
        if(j==i+1) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans=0;
        for(int k=i+1;k<j;k++){
            int coins=solve(i, k, nums, dp)+solve(k, j, nums,dp)+nums[i]*nums[j]*nums[k];
            ans=max(ans, coins);
        }
        return dp[i][j]=ans;
    }
    int maxCoins(vector<int>& nums) {
        nums.insert(nums.begin(), 1);
        nums.push_back(1);
        vector<vector<int>> dp(nums.size(), vector<int> (nums.size(), -1));
        return solve(0, nums.size()-1, nums, dp);
    }
};
