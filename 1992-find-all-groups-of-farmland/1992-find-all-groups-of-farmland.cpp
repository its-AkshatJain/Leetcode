class Solution {
public:
    int m, n;
    vector<vector<int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    void bfs(vector<vector<int>>& land, int i, int j, int& r2, int& c2) {
        queue<pair<int, int>> q;
        q.push({i, j});
        land[i][j] = 0;

        while (!q.empty()) {
            pair<int, int> p = q.front();
            q.pop();

            r2 = max(r2, p.first);
            c2 = max(c2, p.second);

            for (auto& dir : directions) {
                int new_i = p.first + dir[0];
                int new_j = p.second + dir[1];

                if (new_i >= 0 && new_i < m && new_j >= 0 && new_j < n &&
                    land[new_i][new_j] == 1) {
                    land[new_i][new_j] = 0; // visited
                    q.push({new_i, new_j});
                }
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> result;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;

                    bfs(land, r1, c1, r2, c2);
                    result.push_back({r1, c1, r2, c2});
                }
            }
        }

        return result;
    }
};