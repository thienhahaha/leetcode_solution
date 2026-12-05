class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        stack<char> st;
        st.push(s[0]);

        for (int i = 1; i < n; i++) {
            if (!st.empty()) {
                char c = s[i], prev = st.top();
                int diff = abs(c - prev);
                if (diff == 1 || diff == 25) {
                    st.pop();
                    continue;
                }
            }

            st.push(s[i]);
        }

        string result;
        while (!st.empty()) {
            result.push_back(st.top());
            st.pop();
        }

        reverse(result.begin(), result.end());
        return result;
    }
};
