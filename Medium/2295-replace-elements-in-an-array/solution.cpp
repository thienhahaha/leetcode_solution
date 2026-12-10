class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> hashmap;
        for (int i = 0; i < n; i++) hashmap[nums[i]] = i;

        for (vector<int>& v : operations) {
            int idx = hashmap[v[0]];
            nums[idx] = v[1];
            hashmap.erase(v[0]);
            hashmap[v[1]] = idx;
        }

        return nums;
    }
};
