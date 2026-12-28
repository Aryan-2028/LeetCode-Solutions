class Solution {
public:
    void helper(vector<int> &path, vector<vector<int>>& graph, int src,
                vector<vector<int>> &ans) {

        path.push_back(src);

        if (src == graph.size() - 1) {
            ans.push_back(path);
        } else {
            for (auto nbr : graph[src]) {
                helper(path, graph, nbr, ans) ;
            }
        }

        path.pop_back();
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> ans;
        vector<int> path ;
        helper(path,graph,0,ans);

        return ans;
    }
};