class Solution {
public:
    int solve(vector<int> &nums, int start, int end){
        if(start>end){
            return 0;
        }
        int nPlusTwo=0;
        int nPlusOne=0;
        int curr;
        for(int i=end;i>=start;i--){
            int take=nPlusTwo+nums[i];
            int notTake=nPlusOne;
            curr=max(take, notTake);
            nPlusTwo=nPlusOne;
            nPlusOne=curr;
        }
        return nPlusOne;
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        int case1=solve(nums, 0, n-2);
        int case2=solve(nums, 1, n-1);
        return max(case1,case2);
    }
};
