class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        vector<pair<int, int>> A;

        // Step 1: Store number with original index
        for(int i = 0; i < nums.size(); i++) {
            A.push_back({nums[i], i});
        }

        // Step 2: Sort according to numbers
        sort(A.begin(), A.end());

        // Step 3: Initialize two pointers
        int i = 0;
        int j = A.size() - 1;

        // Step 4: Find the target sum
        while(i < j) {

            int sum = A[i].first + A[j].first;

            if(sum == target) {
                return {min(A[i].second, A[j].second),
                        max(A[i].second, A[j].second)};
            }

            else if(sum < target) {
                i++;
            }

            else {
                j--;
            }
        }

        return {};
    }
};