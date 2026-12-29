class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int r = 0;
        int l = 0;
        int maxlen = 0;
        unordered_map<char, int> mp;
        while (r < s.length()) {
            if (mp.contains(s[r]) and mp[s[r]] >= l) {
                l = mp[s[r]] + 1;
            }
            maxlen = max(maxlen, r - l + 1);
            mp[s[r]]=r;

            r++;
        }
        return maxlen;
    }
};