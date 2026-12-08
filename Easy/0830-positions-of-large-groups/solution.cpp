class Solution {
public:
    vector<vector<int>> largeGroupPositions(string s) {
        vector<vector<int>> result;
        int n = s.length();
        int start = 0, end = 0;

        for (int i = 1; i < n; i++) {
            if (s[i] == s[i - 1]) end = i;
            else {
                if (end - start + 1 >= 3) result.push_back({start, end});

                end = i;
                start = end;
            }
        }

        if (end - start + 1 >= 3) result.push_back({start, end});

        return result;
    }
};
