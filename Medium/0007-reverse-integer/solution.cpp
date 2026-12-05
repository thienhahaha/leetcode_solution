class Solution {
public:
    int reverse(int x) {
        if (x == 0) return 0;
        
        string s = to_string(x);
        bool neg = false;
        if (s[0] == '-') neg = true;
        if (neg == true) s.erase(0, 1);

        std::reverse(s.begin(), s.end());
        int n = s.length();

        // xoa cac so 0
        int idx = 0;
        while (idx < n && s[idx] == '0') idx++;

        s = s.substr(idx, n - idx);
        n = s.length();

        // check tran so
        string lim = to_string(INT_MAX);
        if (n > lim.length() || (n == lim.length() && s > lim)) return 0;

        int result = stoi(s);
        if (neg == true) result = - result;

        return result;
    }
};
