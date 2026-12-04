class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) return findMedianSortedArrays(nums2, nums1);

        int n = nums1.size(), m = nums2.size();
        int l = 0, r = n; // cho nay ko phai index, ma la SO LUONG PHAN TU LAY  tu nums1
        int half = (n + m + 1) / 2;

        while (l <= r) {
            int mid = l + (r - l) / 2; // tim kiem nhi phan trong a
            int j = half - mid; // j phan tu dau trong b 

            int aLeft = INT_MIN, bLeft = INT_MIN;
            int aRight = INT_MAX, bRight = INT_MAX;

            if (mid > 0) aLeft = nums1[mid - 1];
            if (mid < n) aRight = nums1[mid];
            if (j > 0) bLeft = nums2[j - 1];
            if (j < m) bRight = nums2[j];

            if (aLeft > bRight) r = mid - 1;
            else if (bLeft > aRight) l = mid + 1;
            else {
                if ((m + n) % 2 != 0) return max(aLeft, bLeft);

                return ((double)max(aLeft, bLeft) + min(aRight, bRight)) / 2.0;
            }
        }

        return 0.0;
    }
};

// tu duy : gia su gop lai thanh mang C , trung vi la cat mang thanh 1 nua (half)
// tuc la ta can cat 1 lan mang a va 1 lan mang b roi megrge lai , roi truy cap phan tu lon nhat cua mang trai
// 2 mang vua cat
// MUC TIEU : cac doan ben trai vua cat phai NHO HON cac so ben phai doan cat thi merge C moi dung

// ta luon thao tac tren nums1 (vi co size nho nhat)

// vidu : nums1 = [2, 4, 6, 8, 20, 22, 24], nums2 = [1, 3, 5, 7, 9, 21, 23, 25, 26], n = 7, m = 9, half = 8
// Vòng 1: mid = (0 + 7) / 2 = 3, nên j = 8 - 3 = 5
// A:  2 4 6 | 8 20 22 24            aLeft = 6,  aRight = 8
// B:  1 3 5 7 9 | 21 23 25 26      bLeft = 9,  bRight = 21
// => C : 1 2 3 4 5 6 7 9 (ko chuan)
// lap tuong tu => dpcm
