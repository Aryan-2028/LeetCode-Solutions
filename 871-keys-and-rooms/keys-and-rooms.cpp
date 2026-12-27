class Solution {
public:
    void helper(vector<vector<int>>& rooms, vector<bool>& vis, int src) {
        int n = rooms.size();
        vis[src] = true;

        for (auto nbr : rooms[src]) {
            if (!vis[nbr]) {
                helper(rooms, vis, nbr);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool> vis(rooms.size(), false);
        // for (int i = 0; i < rooms.size(); i++) {
        //     if (!vis[i]) {
        //         helper(rooms, vis, i);
        //     }
        // }
        helper(rooms,vis,0);
        for (auto i : vis) {
            if (i == false)
                return false;
            // else return true;
        }

        return true;
    }
};