class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        vector<int> ans(nums.size(), -1);
        if (2LL * k + 1 > nums.size()) return ans;

        int left = 0;
        int right = k + k;
        int i = k;
        long long  sum = 0;
        for (int j = left; j <= right; j++) {
            sum = sum + nums[j];
        }
        int avg = sum / (right - left + 1);
        ans[i] = avg;
        while (i < (nums.size() - k-1)) {
            sum = sum - nums[left];
            left++;
            right++;
            sum = sum + nums[right];
            int newavg = sum / (right - left + 1);
            i++;
            ans[i] = newavg;
        }
        return ans;
    }
};