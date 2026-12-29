class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int right = k-1; 
        int left = 0;

        double sum = 0 ;
        for (int i = 0 ; i < k ; i++){
            sum += nums[i];
        }
        double maxavg = INT_MIN;
        maxavg = sum / k;

        while (right < nums.size()-1){
            sum = sum - nums[left];
            left++;
            right ++;
            sum = sum + nums[right];
            maxavg = max(maxavg , sum/k);
        }
        return maxavg;
    }
};