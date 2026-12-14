class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
     // rearrange element by sign 
     vector<int> posAns ;
     vector<int> negAns ; 
     vector<int> ans ; 
     int n = nums.size() ;

     for(int i = 0 ; i  < n ; i++){
        if(nums[i] > 0 ){
            posAns.push_back(nums[i]) ; 
        }
        else {
            negAns.push_back(nums[i]) ; 
        }
     }
// Make pair  of them 
for(int i = 0 ; i < n / 2 ; i++){
    ans.push_back(posAns[i]) ;
    ans.push_back(negAns[i]) ; 
}

return ans ; 
     
    }
};