class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> degree;

        // Step 1: Create graph
        for(auto &p : pairs) {
            adj[p[0]].push_back(p[1]);

            degree[p[0]]++;
            degree[p[1]]--;
        }

        // Step 2: Find starting node
        int start = pairs[0][0];

        for(auto &p : degree) {
            if(p.second == 1) {
                start = p.first;
                break;
            }
        }

        // Step 3: Find Eulerian path
        stack<int> st;
        vector<int> path;

        st.push(start);

        while(!st.empty()) {

            int node = st.top();

            if(!adj[node].empty()) {

                int next = adj[node].back();
                adj[node].pop_back();

                st.push(next);
            }
            else {
                path.push_back(node);
                st.pop();
            }
        }

        // Step 4: Reverse the path
        reverse(path.begin(), path.end());

        // Step 5: Create final pairs
        vector<vector<int>> ans;

        for(int i = 0; i + 1 < path.size(); i++) {
            ans.push_back({path[i], path[i+1]});
        }

        return ans;
    }
};