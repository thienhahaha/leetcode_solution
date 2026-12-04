class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        if (n == 0) return 0;

        int result = 0;
        int cur = 0;
        unordered_map<char, int> hashmap;

        for (int i = 0; i < n; i++) {
            if (hashmap.find(s[i]) != hashmap.end() && hashmap[s[i]] >= i - cur) {
                int l = hashmap[s[i]] + 1;
                cur = i - l + 1;
            }
            else cur++;

            hashmap[s[i]] = i;
            result = max(result, cur);
        }

        return result;
    }
};
