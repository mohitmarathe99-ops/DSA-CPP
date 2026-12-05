class Solution {
public://slightly tweaked course schedule 1
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
         ios_base::sync_with_stdio(false);
         cin.tie(NULL);
        int n = numCourses;
        vector<vector<int>> adj(n);
        vector<int> Indegree(n, 0);
        for (auto it : prerequisites) {
            adj[it[1]].push_back(it[0]);
            Indegree[it[0]]++;
        }
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (Indegree[i] == 0) {
                q.push(i);
            }
        }
       vector<int> topo;
       int cnt = 0;
       vector<int> arr;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            topo.push_back(node);  
            cnt++;
            for (auto neighbor : adj[node]) {
                Indegree[neighbor]--;
                if (Indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }      
        if(cnt==n)
        return topo;
        else return arr;
    }
};
        
