class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // Maximum subarray using Kadane Algorithm 
        int n = nums.size() ;
        int sum = 0 ; 
        int maxi = INT_MIN ; 
        for(int i = 0 ; i < n ; i++){
         sum += nums[i] ; 
         maxi = max(maxi ,sum) ; 
         if(sum < 0){
            sum = 0 ;
         }
        }
        return maxi ; 
    }
};