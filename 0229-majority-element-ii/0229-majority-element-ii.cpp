class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<int> ans;
        int n = nums.size();

        int i = 0;

        while(i < n) {

            int count = 1;

            // Count occurrences of current element
            while(i + 1 < n && nums[i] == nums[i+1]) {
                count++;
                i++;
            }

            // Check majority condition
            if(count > n / 3) {
                ans.push_back(nums[i]);
            }

            // Move to next different element
            i++;
        }

        return ans;
    }
};