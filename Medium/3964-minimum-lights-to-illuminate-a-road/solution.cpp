class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> reach(n, -1);
        
        for (int i = 0; i < n; i++) {
            if (lights[i] == 0) continue;

            int l = max(0, i - lights[i]);
            reach[l] = max(reach[l], min(n - 1, i + lights[i]));
        }

        int covered = -1, dark = 0, result = 0;
        for (int i = 0; i < n; i++) {
            covered = max(covered, reach[i]);
            if (i > covered) dark++; // i ko the dc chieu sang 
            else {
                result += (dark + 2) / 3;
                dark = 0;
            }
        }

        return result + (dark + 2) / 3;
    }
};

// tu duy nhu sau : thay vi gop mang O(n logn)
// voi moi i, reach[i] la chieu sang xa nhat co the tu i 
// cach lam nay thay luon phan gop (xin)

// covered la phu sang manh nhat 
