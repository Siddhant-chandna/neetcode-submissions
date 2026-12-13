class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<int> maxDP(n);
        vector<int> minDP(n);
        maxDP[0]=nums[0];
        minDP[0]=nums[0];
        int ans=nums[0];
        for(int i=1;i<n;i++){
            int a=nums[i];
            int b=nums[i]*maxDP[i-1];
            int c=nums[i]*minDP[i-1];
            maxDP[i]=max({a, b, c});
            minDP[i]=min({a, b, c});
            ans=max(ans, maxDP[i]);
        }
        return ans;
    }
};
