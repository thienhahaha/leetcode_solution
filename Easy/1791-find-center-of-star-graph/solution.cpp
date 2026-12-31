class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int, int> v;

        for (vector<int>& temp : edges) {
            v[temp[0]]++;
            v[temp[1]]++;
        }

        map<int, int>::iterator it;
        for (it = v.begin(); it != v.end(); it++) {
            if ((*it).second == edges.size()) return (*it).first;
        }

        return -1;
    }
};
