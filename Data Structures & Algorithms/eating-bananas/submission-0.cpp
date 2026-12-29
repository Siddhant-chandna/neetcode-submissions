class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int s=1,e=0;
        for(auto x:piles){
            e=max(e, x);
        }
        int ans=e;
        while(s<=e){
            int mid=s+(e-s)/2;
            long long hrs=0;
            for(auto x:piles){
                hrs+=(x+mid-1)/mid;
            }
            if(hrs<=h){
                ans=mid;
                e=mid-1;
            } else{
                s=mid+1;
            }
        }
        return ans;
    }
};
