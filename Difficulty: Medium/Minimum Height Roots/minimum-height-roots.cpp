
class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {

        int V = adj.size();

        if (V == 1) {
            return {0};
        }

        vector<int> degree(V, 0);
        queue<int> q;

        // Step 1: Calculate degree and find leaves
        for (int i = 0; i < V; i++) {
            degree[i] = adj[i].size();

            if (degree[i] == 1) {
                q.push(i);
            }
        }

        // Step 2: Remove leaves layer by layer
        int remaining = V;

        while (remaining > 2) {

            int size = q.size();

            remaining -= size;

            for (int i = 0; i < size; i++) {

                int node = q.front();
                q.pop();

                for (int neighbour : adj[node]) {

                    degree[neighbour]--;

                    if (degree[neighbour] == 1) {
                        q.push(neighbour);
                    }
                }
            }
        }

        // Step 3: Remaining nodes are answers
        vector<int> ans;

        while (!q.empty()) {
            ans.push_back(q.front());
            q.pop();
        }

        return ans;
    }
};
