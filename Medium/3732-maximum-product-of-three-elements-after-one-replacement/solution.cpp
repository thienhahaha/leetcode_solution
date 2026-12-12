class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long a = 0, b = 0;
        // a >= b, a, b la 2 so co tri tuyet doi lon nhat 

        for (int i = 0; i < n; i++) a = max(a, (long long)abs(nums[i]));
        bool skip = false;
        for (int i = 0; i < n; i++) {
            if (!skip && a == (long long)abs(nums[i])) {
                skip = true;
                continue;
            }

            b = max(b, (long long)abs(nums[i]));
        }

        return a * b * 100000;
    }
};

// y tuong :
// o day tham lam nhu sau : ta can chon ra abs(a * b * 1e5) sao cho lon nhat
// => co the thay doi 1e5 hoac -1e5 nen tich am a , b ko quan trong
// => tim a, b sao cho abs(a), abs(b) lon nhat

// chu y chjon b ko trung a nhung chi skip 1 lan thoi
