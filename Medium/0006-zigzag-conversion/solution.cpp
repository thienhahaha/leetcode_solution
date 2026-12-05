class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1) return s;

        int n = s.length();
        vector<string> matrix(numRows);

        for (int i = 0; i < n; i++) {
            int line = i / (numRows - 1), pos = i % (numRows - 1);

            if (line % 2 == 0) matrix[pos].push_back(s[i]);
            else matrix[numRows - 1 - pos].push_back(s[i]);
        }

        string result;
        for (int i = 0; i < numRows; i++) result += matrix[i];

        return result;
    }
};
