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
        vector<int> dp(nums.size()+1, 0);
        int n=nums.size();
        dp[n-1]=true;
        for(int i=n-2;i>=0;i--){
            for(int jump=1;jump<=nums[i];jump++){
                int next=i+jump;
                if(next<n && dp[next]){
                    dp[i]=true;
                    break;
                }
            }
        }
        return dp[0];
    }
};
