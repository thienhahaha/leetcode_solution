class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        int start = 0, maxLen = 1;
        vector<vector<bool>> dp(n, vector<bool>(n, false));
        //dp[i][j] la check xem s[i -> j] co phai palindrome ko
        for (int i = 0; i < n; i++) dp[i][i] = true;

        for (int len = 2; len <= n; len++) {
            for (int i = 0; i + len - 1 < n; i++) {
                int j = i + len - 1;

                if (s[i] != s[j]) dp[i][j] = dp[i][j] = false;
                else if (len == 2) dp[i][j] = true;
                else dp[i][j] = dp[i + 1][j - 1];

                if (dp[i][j] == true && len > maxLen) {
                    maxLen = len;
                    start = i;
                } 
            }
        }

        return s.substr(start, maxLen);
    }
};
