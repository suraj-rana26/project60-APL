class Solution {
public:
int merge(vector<int>& nums, int low, int mid, int high) {

        int count = 0;
        int right = mid + 1;

        // CHANGE 1: Count reverse pairs before merging
        for (int left = low; left <= mid; left++) {

            while (right <= high &&
                   (long long)nums[left] > 2LL * nums[right]) {
                right++;
            }

            count += (right - (mid + 1));
        }

        // Normal merge sort process
        vector<int> temp;

        int left = low;
        right = mid + 1;

        while (left <= mid && right <= high) {

            if (nums[left] <= nums[right]) {
                temp.push_back(nums[left]);
                left++;
            }
            else {
                temp.push_back(nums[right]);
                right++;
            }
        }

        while (left <= mid) {
            temp.push_back(nums[left]);
            left++;
        }

        while (right <= high) {
            temp.push_back(nums[right]);
            right++;
        }

        for (int i = low; i <= high; i++) {
            nums[i] = temp[i - low];
        }

        return count;
    }

    // Recursive merge sort
    int mS(vector<int>& nums, int low, int high) {

        int count = 0;

        if (low >= high) {
            return count;
        }

        int mid = low + (high - low) / 2;

        count += mS(nums, low, mid);

        count += mS(nums, mid + 1, high);

        count += merge(nums, low, mid, high);

        return count;
    }

    int reversePairs(vector<int>& nums) {

        int n = nums.size();

        return mS(nums, 0, n - 1);
    



    }
};