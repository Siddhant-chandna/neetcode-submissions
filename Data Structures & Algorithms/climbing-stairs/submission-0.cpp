class Solution {
public:
    int climbStairs(int n) {
        int prev1=1;
        int prev2=1;
        int curr=0;
        for(int i=n;i>0;i--){
            curr=prev2+prev1;
            prev2=prev1;
            prev1=curr;
        }
        return prev2;
    }
};
