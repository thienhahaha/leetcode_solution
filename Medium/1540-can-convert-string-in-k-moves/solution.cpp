class Solution {
public:
    bool canConvertString(string s, string t, int k) {
        int n = s.length(), m = t.length();
        if (n != m) return false;

        unordered_map<int, int> hashmap;
        for (int i = 0; i < n; i++) {
            int dif = (t[i] - s[i] + 26) % 26;

            if (dif == 0) continue; 
            if (dif > k) return false;

            if (hashmap.find(dif) == hashmap.end()) {
                hashmap[dif] = dif;
                continue;
            }

            // xet TH da xuat hien dif roi
            int nextDif = hashmap[dif] + 26;
            if (nextDif > k) return false;

            hashmap[dif] = nextDif;
        }

        return true;
    }
};
