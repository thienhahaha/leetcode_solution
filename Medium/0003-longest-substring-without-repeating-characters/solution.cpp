class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        if (n == 0) return 0;

        vector<int> dp(n, 1);
        //dp[i] la do dai dai nhat chuoi con lien tiep ket thuc tai i sao cho ko co ki tu trung
        unordered_map<char, int> hashmap;

        for (int i = 0; i < n; i++) {
            if (i > 0) {
                if (hashmap.find(s[i]) != hashmap.end() && hashmap[s[i]] >= i - dp[i - 1]) {
                    int l = hashmap[s[i]] + 1;
                    dp[i] = i - l + 1;
                }
                else {
                    dp[i] = dp[i - 1] + 1;
                }
            }

            hashmap[s[i]] = i;
        }

        int result = 1;
        for (int i = 0; i < n; i++) result = max(result, dp[i]);

        return result;
    }
};
