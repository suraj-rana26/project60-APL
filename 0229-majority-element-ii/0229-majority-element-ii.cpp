class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       map<int ,int> ans ; 
       vector<int> result ; 
       int n = nums.size() ; 
       for(int i = 0 ; i < n ; i++){
          ans[nums[i]]++ ;
       }
          // for iteration and check for the element 
          for(auto it : ans ){
            if(it.second > n / 3 ){
                result.push_back(it.first) ; 
            }
          }
       
       return result ; 
    }
};