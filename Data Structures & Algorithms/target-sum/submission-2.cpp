class Solution {
public:
    int solve(int i, int sum, int target, vector<int> nums, vector<vector<int>> &dp, int offset){
        if(i==nums.size()){
            return sum==target?1:0;
        }
        int col=sum+offset;
        if(dp[i][col]!=-1) return dp[i][col];
        int add=0, subtract=0;
        add=solve(i+1, sum+nums[i], target, nums, dp, offset);
        subtract=solve(i+1, sum-nums[i], target, nums, dp, offset);
        return dp[i][col]=add+subtract;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int total=0;
        for(auto x:nums){
            total+=x;
        }
        if(abs(target)>total) return 0;
        int offset=total;
        vector<vector<int>> dp(nums.size()+1, vector<int> (2*total+1, 0));
        dp[0][offset]=1;
        for (int i = 0; i < n; i++) {
            for (int s = -total; s <= total; s++) {
                if (dp[i][s + offset] == 0) {
                    continue;
                }
                int ways = dp[i][s + offset];
                dp[i + 1][s + nums[i] + offset] += ways;
                dp[i + 1][s - nums[i] + offset] += ways;
            }
        }
        return dp[n][target + offset];
    }
};
