class Solution {
public:
    vector<vector<int>> merge_interval(vector<int>& lights) {
        int n = lights.size();
        vector<vector<int>> temp;

        for (int i = 0; i < n; i++) {
            if (lights[i] == 0) continue;

            temp.push_back({max(0, i - lights[i]), min(n - 1, i + lights[i])});
        }

        sort(temp.begin(), temp.end());
        vector<vector<int>> lighted;
        if (temp.empty()) return lighted;
        lighted.push_back(temp[0]);

        for (int i = 1; i < temp.size(); i++) {
            vector<int> temp1 = lighted.back();
            vector<int> temp2 = temp[i];

            if (temp1[1] < temp2[0]) lighted.push_back(temp2);
            else lighted.back()[1] = max(temp1[1], temp2[1]);
        }

        return lighted;
    }

    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<vector<int>> lighted = merge_interval(lights);

        vector<vector<int>> unlighted;
        int l = 0;

        for (vector<int>& v : lighted) {
            if (l < v[0]) unlighted.push_back({l, v[0] - 1});
            l = v[1] + 1;
        }

        if (l < n) unlighted.push_back({l, n - 1});

        int result = 0;
        for (auto& v : unlighted) {
            int len = v[1] - v[0] + 1;
            result += (len + 2) / 3;
        }

        return result;
    }
};


// tu duy ban dau : O(n logn)
// phan roi gop mang , thao tac tren mang da gop la unlighted 
