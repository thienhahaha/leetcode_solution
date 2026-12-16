class Solution {
private:
    vector<int> di = {1, 0, -1, 0};
    vector<int> dj = {0, -1, 0, 1};
public:
    void DFS(vector<vector<int>>& land, int cur_i, int cur_j, int& end_i, int& end_j) {
        land[cur_i][cur_j] = 0;
        end_i = max(end_i, cur_i);
        end_j = max(end_j, cur_j);

        for (int dir = 0; dir < 4; dir++) {
            int next_i = cur_i + di[dir];
            int next_j = cur_j + dj[dir];
            
            if (next_i >= 0 && next_i < land.size() && next_j >= 0 && next_j < land[0].size() && land[next_i][next_j] != 0) {
                DFS(land, next_i, next_j, end_i, end_j);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>> result;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 0) continue;

                int end_i = i;
                int end_j = j;
                DFS(land, i, j, end_i, end_j);

                result.push_back({i, j, end_i, end_j});
            }
        }

        return result;
    }
};
