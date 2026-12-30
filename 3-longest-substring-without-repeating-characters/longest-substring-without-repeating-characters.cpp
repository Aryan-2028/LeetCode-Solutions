class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0 ;
        int right  = 0 ;
        unordered_map<char,int> mp;
        int len = 0 ;

        while(right <s.length()){
            if (mp.contains(s[right]) && mp[s[right]] >= left){
                left = mp[s[right]] + 1 ;
            }
            len = max(len , right - left +1);
            mp[s[right]] = right ;
            right++;

        }
        return len ;
    }
};