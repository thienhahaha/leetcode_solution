class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        vector<int> hashmap(10, 0);

        for (char c : s) {
            if (isdigit(c)) hashmap[c - '0']++;
        }

        int last = -1;
        for (int i = 9; i >= 0; i--) {
            if (hashmap[i] > 0 && last == -1) last = i;
            else if (hashmap[i] > 0 && last != -1) return i;
        }

        return -1;
    }
};
