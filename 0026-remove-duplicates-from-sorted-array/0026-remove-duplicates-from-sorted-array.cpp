class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
// Remove Duplicate From Sorted Array
int n = nums.size() ;
int i = 0 , j = 1 ; 
while(j<n){
    if(nums[i] != nums[j]){ // got new element 
        i++ ; 
        nums[i] = nums[j] ;

    }
    j++ ;  // find new Element 
}


return i + 1 ; 



    }
};