class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> in_deg, out_deg;
        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            out_deg[p[0]]++;
            in_deg[p[1]]++;
        }
        int start = pairs[0][0];
        for (auto& [node, out] : out_deg) {
            if (out - in_deg[node] == 1) {
                start = node;
                break;
            }
        }
        vector<int> path;
        stack<int> st;
        st.push(start);
        while (!st.empty()) {
            int node = st.top();
            if (!adj[node].empty()) {
                int next_node = adj[node].back();
                adj[node].pop_back();
                st.push(next_node);
            } 
            else {
                path.push_back(node);
                st.pop();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i - 1], path[i]});
        }

        return ans;
    }
};