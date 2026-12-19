class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length(), m = words.size();
        int cur = 0;
        string temp = "";

        for (int i = 0; i < n; i++) {
            if (cur >= m) return false;
            
            temp.push_back(s[i]);
            if (temp != words[cur]) continue;

            cur++;
            temp= "";
        }

        if (temp == "") return true;
        return false;
    }
};
