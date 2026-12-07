class Solution {
public:
    int maxBalancedShipments(vector<int>& weight) {
        int n = weight.size();
        int result = 0;
        int last = -1;

        for (int i = 1; i < n; i++) {
            if (weight[i] < weight[i - 1] && last < i - 1) {
                last = i;
                result++;
            }
        }

        return result;
    }
};

// y tuong : tham lam : gap tk nao nho hon tk dung ben trai va tk ben trai chua nam trong 
// bucket truoc do thi chon
