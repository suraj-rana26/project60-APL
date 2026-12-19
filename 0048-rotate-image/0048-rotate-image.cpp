class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {

 // optimal approach without using extra vector space 
 // transpose
 int n = matrix.size() ; 
 for(int i = 0 ; i <= n - 2 ; i++){
for(int j = i + 1 ; j <= n - 1 ; j++){
    swap(matrix[i][j] , matrix[j][i]) ; 
}
 }
// reverse using stl so we are doing to each row 
for(int i = 0 ; i < n ; i++){
    reverse(matrix[i].begin() , matrix[i].end() ) ; 
}

   
    }
};