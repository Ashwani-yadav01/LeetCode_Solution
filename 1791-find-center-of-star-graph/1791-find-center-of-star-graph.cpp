class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int, int> degree;
        int n = INT_MIN;
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            n = max(n, max(u, v));
            degree[u]++;
            degree[v]++;
        }
        for (auto [e, d] : degree) {
            if (d == n - 1)
                return e;
        }
        return -1;
    }
};