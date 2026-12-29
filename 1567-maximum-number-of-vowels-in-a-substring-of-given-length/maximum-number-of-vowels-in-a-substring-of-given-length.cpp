class Solution {
public:
    bool isVowel(char c) {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            return true;
        } else {
            return false;
        }
    }
    int maxVowels(string s, int k) {
        int left = 0;
        int right = 0;
        int len = 0;
        int maxlen = 0;

        while (right < s.size()) {
            if (isVowel(s[right])) {
                len++;
            }
            if (right - left + 1 >k) {
                if (isVowel(s[left])) {
                    len--;
                }
                left++;
            }

            maxlen = max(len, maxlen);
            right++;
        }
        return maxlen;
    }
};