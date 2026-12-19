class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {

        int n = matrix.size();

        vector<vector<int>> ans(n, vector<int>(n));

        // Select columns from left to right
        for(int j = 0; j < n; j++) {

            // Select elements from bottom to top
            for(int i = n - 1; i >= 0; i--) {

                ans[j][n - 1 - i] = matrix[i][j];

            }
        }

        matrix = ans;
    }
};