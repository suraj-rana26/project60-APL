class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // majority element using hashing 
        int n = nums.size() ; 
    unordered_map<int ,int > hash ; 
    for(int i = 0 ; i < n ; i++){
      hash[nums[i]]++ ; 

    }
    for(auto it : hash){
        if(it.second > n / 2 ){
            return it.first ; 
        }
    }
 return -1 ; 

    }
};