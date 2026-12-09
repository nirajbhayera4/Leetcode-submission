
class Solution {
public:

    bool bfs(int source, int destination,
             vector<vector<int>>& adj,
             vector<bool>& visited) {

        queue<int> q;

        q.push(source);
        visited[source] = true;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            if(node == destination) {
                return true;
            }

            for(int v : adj[node]) {

                if(!visited[v]) {
                    visited[v] = true;
                    q.push(v);
                }
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges,
                   int source, int destination) {

        vector<vector<int>> adj(n);

        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n, false);

        return bfs(source, destination, adj, visited);
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna