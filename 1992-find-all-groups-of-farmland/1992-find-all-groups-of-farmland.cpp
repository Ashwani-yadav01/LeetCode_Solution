class Solution {
public:

    pair<int,int> dfs(int r, int c, vector<vector<int>>& land,
                      vector<vector<int>>& visited) {

        visited[r][c] = 1;

        int m = land.size();
        int n = land[0].size();

        int dx[2] = {0, 1};
        int dy[2] = {1, 0};

        pair<int,int> last = {r, c};

        for (int i = 0; i < 2; i++) {
            int nr = r + dx[i];
            int nc = c + dy[i];

            if (nr < m && nc < n &&
                land[nr][nc] && !visited[nr][nc]) {

                pair<int,int> temp = dfs(nr, nc, land, visited);

                last.first = max(last.first, temp.first);
                last.second = max(last.second, temp.second);
            }
        }

        return last;
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> visited(m, vector<int>(n, 0));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] && !visited[i][j]) {

                    pair<int,int> end = dfs(i, j, land, visited);

                    res.push_back({i, j, end.first, end.second});
                }
            }
        }

        return res;
    }
};