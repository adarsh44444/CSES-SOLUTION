class Solution {
public:
    vector<int> dp;

    int solve(int mask,
              unordered_map<int, vector<int>>& adj,
              vector<int>& indegree,
              vector<int>& score) {

        int n = score.size();

        if (mask == (1 << n) - 1) return 0;

        if (dp[mask] != -1) return dp[mask];

        int maxi = -1e9;

        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) continue;
            if (indegree[i] != 0) continue;

            for (auto it : adj[i])
                indegree[it]--;

            int pos = __builtin_popcount(mask) + 1;

            maxi = max(maxi,
                score[i] * pos +
                solve(mask | (1 << i), adj, indegree, score));

            for (auto it : adj[i])
                indegree[it]++;
        }

        return dp[mask] = maxi;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {

        unordered_map<int, vector<int>> adj;
        vector<int> indegree(n, 0);

        for (auto& it : edges) {
            indegree[it[1]]++;
            adj[it[0]].push_back(it[1]);
        }

        dp.assign(1 << n, -1);

        return solve(0, adj, indegree, score);
    }
};