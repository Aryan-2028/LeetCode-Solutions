class Solution {
public:
    bool isPalindrome(string s) {
        transform(s.begin(), s.end() ,s.begin(), ::tolower);
        s.erase(remove(s.begin(),s.end(),' '),s.end());
        int n = s.size();

        int left = 0 ;
        int right = n-1;
        while(left<right){
            if(!isalnum(s[left])){
                left++;
            }
            else if(!isalnum(s[right])){
                right--;
            }
            else if(s[left]!=s[right]) return false;
            else
            {
                
                left++;
                right --;
            }
        }
        return true;
    
    }
};