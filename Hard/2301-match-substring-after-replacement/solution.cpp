class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.length(), m = sub.length();
        unordered_map<char, unordered_map<char, bool>> hashmap;
        for (vector<char>& v : mappings) hashmap[v[0]][v[1]] = true;

        for (int i = 0; i + m <= n; i++) {
            int cnt = 0;
            string temp = s.substr(i, m);

            for (int j = 0; j < m; j++) {
                if (temp[j] == sub[j]) {
                    cnt++;
                    continue;
                }

                if (hashmap[sub[j]].find(temp[j]) == hashmap[sub[j]].end()) break;

                cnt++;
            }

            if (cnt == m) return true;
        }

        return false;
    }
};

// y tuong : hashmap
// y tuong ban dau : sinh ra tat ca cac tap con sub nhung so luong qua lon LTE
// o day vua duyet vua check, su dung hashmap long hashmap (super vjp)
