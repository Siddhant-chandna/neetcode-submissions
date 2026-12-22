class Solution {
public:
    bool solve(int i, vector<int> nums, vector<int> &dp){
        int n=nums.size();
        if(i>=n-1) return true;
        if(nums[i]==0) return false;
        if(dp[i]!=-1) return dp[i];
        for(int jump=1;jump<=nums[i];jump++){
            if(solve(jump+i, nums, dp)){
                return dp[i]=true;
            }
        }
        return dp[i]=false;
    }
    bool canJump(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return solve(0, nums, dp);
    }
};
