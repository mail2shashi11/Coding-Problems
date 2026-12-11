class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();
        if(n > m) return false;
        vector<int> pf(n,m);
        int tp = 0;
        for(int i=0; i<n; i++){
            while(tp <m && t[tp] != s[i]) tp++;
            if(tp <m){
                pf[i] = tp;
                tp++;
            }else{
                break;
            }
        }
        if(pf[n-1]<m) return true;
        vector<int> suf(n, -1);
        int ts = m-1;
        for(int i=n-1; i>=0; i--){
            while(ts >= 0 && t[ts] != s[i]) ts--;
            if(ts>=0){
                suf[i] = ts;
                ts--;
            }else{
                break;
            }
        }
        for(int i=0; i<n; i++){
            int lb = (i>0)?pf[i-1]:-1;
            int rb = (i< n-1)? suf[i+1]:m;
        if(lb < rb-1) return true;
        }
        return false;
    }
};