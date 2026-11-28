class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        int nPlusTwoE=0;
        int nPlusOneE=0;
        int currE=0;
        for(int i=nums.size()-2;i>=0;i--){
            int take=nums[i]+nPlusTwoE;
            int notTake=nPlusOneE;
            currE=max(take, notTake);
            nPlusTwoE=nPlusOneE;
            nPlusOneE=currE;
        }

        int nPlusTwoS=0;
        int nPlusOneS=0;
        int currS=0;
        for(int i=nums.size()-1;i>0;i--){
            int take=nums[i]+nPlusTwoS;
            int notTake=nPlusOneS;
            currS=max(take, notTake);
            nPlusTwoS=nPlusOneS;
            nPlusOneS=currS;
        }
        return max(nPlusOneE, nPlusOneS);
    }
};
