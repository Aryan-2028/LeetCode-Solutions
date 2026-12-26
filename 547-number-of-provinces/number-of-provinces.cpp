class Solution {
public:
    void helper(int n, int src, vector<vector<int>>& isConnected,
                vector<bool>& vis) {
        vis[src] = true;

        for (int i = 0; i < n; i++) {
            if (!vis[i] and isConnected[i][src] == 1){
                helper(n,i,isConnected,vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        // here i am given a adjaceny matrix -- not the actual nodes info --
        // just teh info about thier nbrs -- which is the basics of adj matrix

        int n = isConnected.size();
        vector<bool> vis(n, false);

        int provinces = 0;
        for (int i = 0; i < n; i++) {
            if (vis[i] == false) {
                provinces++;
                helper(n,i,isConnected,vis);
            }
        }
        return provinces;
    }
};