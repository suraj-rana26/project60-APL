class Solution {
public:
    int missingNumber(vector<int>& nums) {
      // missing Number 
      // method step 1 sorting --> loop Condition i < i + 1    exist or no t
      sort(nums.begin() , nums.end()) ;
      int n = nums.size() ; 
      for( int i = 0 ; i < n ; i++){
        if(nums[i] != i ){
            return i ; 
        }
      }
      return n  ; 
    }

};