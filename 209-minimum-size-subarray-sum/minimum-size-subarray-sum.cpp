class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0;
        int right = 0;
        int sum = 0;
        int len = INT_MAX;

        while (right < nums.size()) {
            sum = sum + nums[right];

            while (sum >= target) {
                len = min(len, right - left + 1);
                sum = sum - nums[left];
                left++;
            }

            right++;
        }
        if (len != INT_MAX)
            return len;
        else {
            return 0;
        }
    }
};