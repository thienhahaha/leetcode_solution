class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        int n = position.size();
        int x = 0, y = 0;

        for (int i = 0; i < n; i++) {
            if (position[i] % 2 == 0) x++;
            else y++;
        }

        return min(x, y);
    }
};
