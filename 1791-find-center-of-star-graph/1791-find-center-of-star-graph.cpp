class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int x = edges[0][0], y = edges[0][1];
        int a = edges[1][0], b = edges[1][1];
        if(x == a) return x;
        else if(x == b) return x;
        return y;
    }
};