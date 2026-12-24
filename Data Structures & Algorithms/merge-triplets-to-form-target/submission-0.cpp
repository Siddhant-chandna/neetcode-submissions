class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<vector<int>> trip;
        for(auto x:triplets){
            if(x[0]>target[0] || x[1]>target[1] || x[2]>target[2]){
                continue;
            } else{
                trip.push_back(x);
            }
        }
        for(auto x:trip){
            if(x[0]==target[0]){
                target[0]=-1;
            }
            if(x[1]==target[1]){
                target[1]=-1;
            }
            if(x[2]==target[2]){
                target[2]=-1;
            }
        }
        if(target[0]==-1 && target[1]==-1 && target[2]==-1) return true;
        return false;
    }
};
