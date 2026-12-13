class Solution {
public:
    pair<int,int> solve(int i, vector<int> &nums, vector<pair<int,int>> &dp){
        if(i==0) return {nums[0], nums[0]};
        if(dp[i].first!=-1) return dp[i];
        auto [prevMax, prevMin]=solve(i-1, nums, dp);
        int currMax=max({nums[i], nums[i]*prevMax, nums[i]*prevMin});
        int currMin=min({nums[i], nums[i]*prevMax, nums[i]*prevMin});
        return dp[i]={currMax, currMin};
    }
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int ans=INT_MIN;
        vector<pair<int,int>> dp(n,{-1,-1});
        for(int i=0;i<n;i++){
            auto [mx, mn]=solve(i, nums, dp);
            ans=max(ans, mx);
        }
        return ans;
    }
};
