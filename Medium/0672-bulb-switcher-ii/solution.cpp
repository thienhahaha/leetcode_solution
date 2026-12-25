class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 3);
        if (presses == 0) return 1;

        if (n == 1) return 2;

        else if (n == 2) {
            if (presses == 1) return 3; // vi khido cac TH la : 00, 10, 01
            else return 4; // vi se them TH la 11
        }

        else if (n == 3) {
            if (presses == 1) return 4;
            if (presses == 2) return 7;
            return 8;
        }

        return -1;
    }
};

// bai nay tu duy : de quy O(2^4 * n) bth
// tham lam : kinh nghiem lam bai tu nay ve sau :
// muon tim quy luat thi thu vai vidu , thu vai vidu thay ca day chi bien doi 
// dua theo 3 so dau 
