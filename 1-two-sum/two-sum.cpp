class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        // a+b=tar  we are finding b for every a

        for (int i = 0; i < nums.size(); i++) {
            int needed = target - nums[i];
            auto it = mp.find(needed);
            if (it != mp.end()) {
                return {i, mp[needed]};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};