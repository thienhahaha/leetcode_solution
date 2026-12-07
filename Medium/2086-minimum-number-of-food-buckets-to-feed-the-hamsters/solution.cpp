class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int result = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') continue;

            // neu da co xo ben trai
            if (i > 0 && hamsters[i - 1] == 'b') continue;

            // uu tien dat phai truoc
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'b';
                result++;
            }

            // sau do dat ben trai
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'b';
                result++;
            }

            // ko cho con hamster nay an duoc
            else return -1;
        }

        return result;
    }
};

// y tuong : tham lam : uu tien dat ben phai, ko duoc thi ms dat ben trai
