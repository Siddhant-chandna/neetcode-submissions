class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        unordered_map<int,int> m;
        priority_queue<int, vector<int>, greater<int>> q;
        for(auto x:hand){
            q.push(x);
            m[x]++;
        }
        for(int i=0;i<hand.size();){
            int x=0;
            while(!q.empty()){
                int y=q.top();
                if(m[y]<=0) q.pop();
                else{
                    x=y;
                    m[x]--;
                    q.pop();
                    break;
                }
            }
            for(int j=1;j<groupSize;j++){
                if(m.find(x+1)==m.end() || m[x+1]<=0){
                    return false;
                } else{
                    m[x+1]--;
                    x++;
                }
            }
            i+=groupSize;
        }
        return true;
    }
};
