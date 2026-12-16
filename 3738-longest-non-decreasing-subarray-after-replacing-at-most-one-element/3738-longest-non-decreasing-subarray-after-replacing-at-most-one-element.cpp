class Solution {
public:
    int longestSubarray(vector<int>& a) {
        int n = a.size();
        if(n <= 2) return n;
        vector<int> pf(n, 1), sf(n, 1);
        int pmx = 0, smx = 0;
        for(int i=1; i<n; i++){
            if(a[i-1] <= a[i]) pf[i] += pf[i-1];
            pmx = max(pmx, pf[i]);
        }
        for(int i=n-2; i>=0; i--){
            if(a[i] <= a[i+1]) sf[i] += sf[i+1];
            smx = max(smx, sf[i]);
        }
        int mx = max(pmx, smx);
        if(mx == n || mx == n-1) return n;
        int ans = mx;
        for (int i = 0; i < n; i++) {
            if (i > 0) ans = max(ans, pf[i - 1] + 1);
            if (i + 1 < n) ans = max(ans, sf[i + 1] + 1);
            if (i > 0 && i + 1 < n && a[i - 1] <= a[i + 1]) {
                ans = max(ans, pf[i - 1] + sf[i + 1] + 1);
            }
        }
        return ans;
    }
};