class Solution {
public:
    bool cycle_detection_DG(int src, vector<bool>& vis, vector<bool>& stack,
                            vector<vector<int>>& adj, list<int>& ordering) {
        vis[src] = true;
        stack[src] = true;
        for (auto nbr : adj[src]) {
            if (!vis[nbr]) {
                if (cycle_detection_DG(nbr, vis, stack, adj , ordering))
                    return true;
            } else if (vis[nbr] and stack[nbr] == true) {
                return true;
            }
        }
        stack[src] = false;
        ordering.push_front(src);
        return false;
    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<bool> vis(numCourses, false);
        list<int> ordering;
        vector<int> ans;
        vector<bool> stack(numCourses, false);
        for (auto edge : prerequisites) {
            int u = edge[0];
            int v = edge[1];
            adj[v].push_back(u);
            // adj[v].push_back(u);
        }
        for (int node = 0; node < numCourses; node++) {
            if (!vis[node]) {
                if(cycle_detection_DG(node,vis,stack,adj,ordering)){
                    return ans;
                }
                
            }
        }
        for(int i: ordering){
            ans.push_back(i);
        }
        return ans;
    }
    
};