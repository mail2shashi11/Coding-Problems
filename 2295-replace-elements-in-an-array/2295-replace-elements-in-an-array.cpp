class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int, int> mp;
        for(int i=0; i<nums.size(); i++) mp[nums[i]] = i;

        for(int i=0; i<operations.size(); i++){
            int p = operations[i][0];
            int q = operations[i][1];

            nums[mp[p]] = q;
            mp[q] = mp[p];
            mp.erase(p);
        }
        return nums;
    }
};