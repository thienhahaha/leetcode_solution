class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hashmap(26, 0);
        for (char c : s) hashmap[c - 'a']++;

        vector<int> freq;
        for (int x : hashmap) {
            if (x > 0) freq.push_back(x);
        }

        sort(freq.begin(), freq.end());

        int result = 0;
        for (int i = 0; i < (int)freq.size() - k; i++) {
            result += freq[i];
        }

        return result;
    }
};
