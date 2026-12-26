class Solution {
public:
    bool cycle_detection_DG(int src, vector<bool>& vis, vector<bool>& stack,
                            vector<vector<int>> &adj) {
        vis[src] = true;
        stack[src] = true;
        for (auto nbr : adj[src]) {
            if (!vis[nbr]) {
                if (cycle_detection_DG(nbr, vis, stack, adj)) return true;
            } else if (vis[nbr] && stack[nbr] == true) {
                return true;
            }
        }
        stack[src] = false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<bool> vis(numCourses, false);
        vector<bool> stack(numCourses, false);
        for (auto edge : prerequisites) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            // adj[v].push_back(u);
        }
        for (int node = 0; node < numCourses; node++) {
            if (!vis[node]) {
                if (cycle_detection_DG(node, vis, stack, adj))
                    return false;
            }
        }
        return true;
    }
};