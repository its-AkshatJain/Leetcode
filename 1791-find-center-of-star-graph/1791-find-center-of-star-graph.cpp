class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adj;

        for (auto edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int n = adj.size();
        int result;
        for (auto [node, ngbr] : adj) {
            int size = ngbr.size();
            if (size == n - 1) {
                result = node;
            }
        }

        return result;
    }
};