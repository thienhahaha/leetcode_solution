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

// bai nay lan dau la ket o khuc : khi gap so dif, dung while lap lai tu dau (ko toi uu) O(n^2)
// cach nay nhu dp, luu lai lan cuoi dif da dung la nextDif, O(n)
