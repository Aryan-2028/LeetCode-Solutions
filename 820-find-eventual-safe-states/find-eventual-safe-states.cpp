class Solution {
public:
    bool helper(int src, vector<int>& state, vector<vector<int>>& graph) {
        if (state[src] == 1) { // cycle detected // part of cycle
            return false;
        }
        if (state[src] == 2) {
            return true;
        }
        state[src] = 1;

        for(auto nbr : graph[src]){
            if(helper(nbr,state,graph) == false){
                return false;
            }
        }
        state[src]=2;
        return true;
        
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int> ans;
        int n = graph.size();
        vector<int> state(n, 0);

        for (int i = 0; i < n; i++) {
            if (helper(i, state , graph)) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};