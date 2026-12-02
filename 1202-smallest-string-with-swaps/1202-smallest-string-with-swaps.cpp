class Solution {
public:

    void dfs(int node, vector<vector<int>>& adj,
             vector<bool>& visited, vector<int>& indices) {

        visited[node] = true;
        indices.push_back(node);

        for (int neighbour : adj[node]) {

            if (!visited[neighbour]) {
                dfs(neighbour, adj, visited, indices);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        vector<vector<int>> adj(n);

        // Create adjacency list
        for (auto &p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, false);

        for (int i = 0; i < n; i++) {

            if (!visited[i]) {

                vector<int> indices;
                string chars = "";

                // Find connected indices
                dfs(i, adj, visited, indices);

                // Store corresponding characters
                for (int idx : indices) {
                    chars += s[idx];
                }

                // Sort indices and characters
                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                // Place characters at sorted indices
                for (int j = 0; j < indices.size(); j++) {
                    s[indices[j]] = chars[j];
                }
            }
        }

        return s;
    }
};