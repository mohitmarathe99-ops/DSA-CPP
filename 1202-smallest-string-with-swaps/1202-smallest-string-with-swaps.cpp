class Solution {
    //dfs , iteration , 2 additional elements :)
private:
    void dfs(int node, string& s, vector<vector<int>>& adj, vector<int>& vis, vector<int>& indices, string& chars) {
        vis[node] = 1;
        indices.push_back(node);
        chars.push_back(s[node]);
        for (int neighbor : adj[node]) {
            if (!vis[neighbor]) {
                dfs(neighbor, s, adj, vis, indices, chars);
            }
        }
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        int n = s.size();
        vector<vector<int>> adj(n);
        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        vector<int> vis(n, 0);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                vector<int> indices;
                string chars = "";
                dfs(i, s, adj, vis, indices, chars);
                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());
                for (int k = 0; k < indices.size(); k++) {
                    s[indices[k]] = chars[k];
                }
            }
        }
        return s;
    }
};