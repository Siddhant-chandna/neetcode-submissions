class Solution {
public:
    bool isPossible(vector<int>& weights, int capacity, int days){
        int currLoad=0;
        int daysReq=1;
        for(auto w:weights){
            if(currLoad+w<=capacity){
                currLoad+=w;
            } else{
                daysReq++;
                currLoad=w;
            }
        }
        return daysReq<=days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n=weights.size();
        int s=0,e=0;
        for(auto x:weights){
            s=max(s, x);
            e+=x;
        }
        int ans=s;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(isPossible(weights, mid, days)){
                ans=mid;
                e=mid-1;
            } else{
                s=mid+1;
            }
        }
        return ans;
    }
};