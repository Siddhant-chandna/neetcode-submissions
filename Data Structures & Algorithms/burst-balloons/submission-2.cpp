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
        int n=nums.size();
        vector<vector<int>> dp(n, vector<int> (n, 0));
        for(int len=2;len<n;len++){
            for(int i=0;i+len<n;i++){
                int j=i+len;
                for(int k=i+1;k<j;k++){
                    int coin=dp[i][k]+dp[k][j]+nums[i]*nums[j]*nums[k];
                    dp[i][j]=max(dp[i][j], coin);
                }
            }
        }
        return dp[0][n-1];
    }
};
