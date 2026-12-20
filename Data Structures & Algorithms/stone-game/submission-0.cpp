class Solution {
public:
    bool solve(int i, int j, int alice, int bob, vector<int> &piles){
        if(alice>bob) return true;
        if(i>j) return false;
        int pickI=false, pickJ=false;
        if((j-i+1)%2==0){
            pickI=solve(i+1, j, alice+piles[i], bob, piles);
            pickJ=solve(i, j-1, alice+piles[j], bob, piles);
        } else {
            pickI=solve(i+1, j, alice, bob+piles[i], piles);
            pickJ=solve(i, j-1, alice, bob+piles[j], piles);
        }
        return pickI || pickJ;
    }
    bool stoneGame(vector<int>& piles) {
        int i=0,j=piles.size()-1;
        int alice=0, bob=0;
        return solve(i, j, alice, bob, piles);
    }
};