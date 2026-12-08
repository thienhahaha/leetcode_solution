class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix_sum(n, 0);
        prefix_sum[0] = nums[0];

        for (int i = 1; i < n; i++) prefix_sum[i] = prefix_sum[i - 1] + nums[i];

        long long temp = LLONG_MAX;
        int result = -1;
        for (int i = 0; i < n; i++) {
            long long sum1 = prefix_sum[i] / (i + 1);
            long long sum2 = 0;
            if (i < n - 1) sum2 = (prefix_sum[n - 1] - prefix_sum[i]) / (n - i - 1);

            long long diff = llabs(sum1 - sum2);
            if (diff < temp) {
                result = i;
                temp = diff;
            }
        }

        return result;
    }
};

// y tuong : prefix ro rang ko can giai thich gi nhieu , khien O(n^2) -> O(n)
