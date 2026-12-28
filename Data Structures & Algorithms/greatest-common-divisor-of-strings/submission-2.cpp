class Solution {
public:
    bool check(string str1, string x){
        int n=str1.size(), m=x.size();
        if (n % m != 0) return false;
        int i=0;
        while(i<n){
            if(str1.substr(i, m)!=x) return false;
            i+=m;
        }
        return true;
    }
    string gcdOfStrings(string str1, string str2) {
        int n=str1.size(), m=str2.size();
        if(m>n){
            swap(str1, str2);
            swap(n,m);
        }
        for(int i=m;i>0;i--){
            string x=str2.substr(0, i);
            if(check(str1, x) && check(str2, x)) return x;
        }
        return "";
    }
};