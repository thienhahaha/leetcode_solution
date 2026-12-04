class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> hashmap;
        vector<int> result;

        for (int i = 0; i < n; i++) {
            int x = target - nums[i];
            if (hashmap.find(x) != hashmap.end()) {
                result.push_back(i);
                result.push_back(hashmap[x]);

                return result;
            }

            hashmap[nums[i]] = i;
        }

        return result;
    }
};
