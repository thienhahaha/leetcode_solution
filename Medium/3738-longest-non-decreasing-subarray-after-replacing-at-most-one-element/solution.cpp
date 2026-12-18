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

            // thay nums[i - 1]
            int temp1 = 2;
            if (i >= 2 && nums[i - 2] <= nums[i]) temp1 = dp_0[i - 2] + 2;
            dp_1[i] = max(dp_1[i], temp1);

            //thay nums[i]
            int temp2 = 2;
            temp2 = dp_0[i - 1] + 1;

            result = max({result, dp_0[i], dp_1[i], temp2});
        }

        return result;
    }
};

// y tuong : dp0, dp1 
// y tuong sai : dp1 la do dai ... xoa trong doan ket thuc tai i (co the xoa ca i , xoa i - 1 -> ...)
// xet            2 1 3 4 2
// khi gap 2 o cuoi, dp1[i] = dp0[i - 1] + 1, dp1[i - 1] + 1
// nhung ko biet dp1[i - 1] la xoa o dau , xoa o 3 thi chet

// y tuong dung : dp1 la xoa trong doan ma ko xoa tai i
// khi gap 2 o cuoi, 1 la xoa tai i, 2 la xoa tai i - 1
// ma hoi nay keu dp1 ko xoa tai i nen ko cap nhat dp1 , chi giu lai gia tri de xet max th
// neu xoa tai i - 1 , dieu kien de noi chuoi dp0[i - 2] la nums[i - 2] <= nums[i]
// con ko noi chuoi dc thi = 2
