class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int result = 1;
        vector<int> dp_0(n, 1), dp_1(n, 1);
        //dp_1[i] la do dai lon nhat mang con ketthuc tai i sao cho xoa di 1 phan tu ma ko phai tai i

        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                dp_0[i] = dp_0[i - 1] + 1;
                dp_1[i] = dp_1[i - 1] + 1;
            }
            else {
                dp_0[i] = 1;
                dp_1[i] = 2;
            }

            if (i >= 2 && nums[i - 2] <= nums[i]) dp_1[i] = max(dp_1[i], dp_0[i - 2] + 2);

            result = max({result, dp_0[i], dp_1[i], dp_0[i - 1] + 1});
        }

        return result;
    }
};
