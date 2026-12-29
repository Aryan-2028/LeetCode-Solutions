class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int left = 0 ;
        int right = k-1 ;
        
        int sum = 0 ;
        for (int i = 0 ; i < k ; i++){
            sum +=arr[i];
        }
        int avg = sum/k ;
        int count  = 0 ;
        if(avg >= threshold) count ++;

        while (right < arr.size()-1){
            sum = sum - arr[left];
            left ++;
            right++;
            sum = sum + arr[right];
            int newavg = sum /k; 
            if(newavg >= threshold) count++;
        }

        return count;

        
    }
};