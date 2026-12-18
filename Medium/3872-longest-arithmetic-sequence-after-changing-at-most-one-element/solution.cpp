class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int result = 0;
        vector<int> dp0(n, 2), dp1(n, 2);
        //dp1[i] la do dai mang con ket thuc tai i la mang so hoc, trong do xoa 1 phan tu ko phai tai i va i - 1
        //dp0 la ko xoa

        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                dp0[i] = dp0[i - 1] + 1;
                dp1[i] = dp1[i - 1] + 1;
            }
            else {
                dp0[i] = 2;
                dp1[i] = 3;
            }

            // doi nums[i - 2]
            if (i >= 3 && nums[i - 3] + 2 * nums[i] == 3 * nums[i - 1]) {
                int len = 4;
                if (i >= 4 && nums[i - 3] - nums[i - 4] == nums[i] - nums[i - 1]) len = dp0[i - 3] + 3;

                dp1[i] = max(dp1[i], len);
            }

            // doi nums[i - 1]
            int temp1 = 3;
            if (i >= 3 && nums[i] + 2 * nums[i - 3] == 3 * nums[i - 2]) temp1 = dp0[i - 2] + 2;

            // doi nums[i]
            int temp2 = 3;
            temp2 = dp0[i - 1] + 1;

            result = max({result, dp0[i], dp1[i], temp1, temp2});
        }

        return result;
    }
};

// gan giong 3738

// nums[n] - nums[n - 1] = nums[n - 1] - nums[n - 2]
// => nums[n] + nums[n - 2] = 2 nums[n - 1]

// nums[n - 1] + nums[n - 3] = 2 nums[n - 2]

// => nums[n - 1] = 2 nums[n - 2] - nums[n - 3]
// => nums[n] + nums[n - 2] = 4 nums[n - 2] - 2 nums[n - 3]
// => nums[n] + 2 nums[n - 3] = 3 nums[n - 2]

// nums[n - 2] = 2 nums[n - 1] - nums[n]
// => nums[n - 1] + nums[n - 3] = 4 nums[n - 1] - 2 nums[n]
// => nums[n - 3] + 2 nums[n] = 3 nums[n - 1]
