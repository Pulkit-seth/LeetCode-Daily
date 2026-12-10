class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();
        int siz = operations.size();
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }
        for(auto& op : operations){
            int old = op[0], newv = op[1];
            int idx = mp[old];
            nums[idx] = newv;
            mp.erase(old);
            mp[newv] = idx;
        }
        return nums;
    }
};