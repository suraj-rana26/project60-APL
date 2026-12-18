class Solution {
public:
    vector<vector<int>> generate(int numRows) {

// Pascal Triangle 
// outer loop as array style
// 8 line is how much row will be there 
vector<vector<int>>result(numRows) ;
// inner loop 
for(int i = 0 ; i < numRows ; i++){
// Access Area
result[i] = vector<int> ( i + 1 , 1 ) ;

for(int j = 1 ; j < i ; j++){
    result[i][j] =  result[i-1][j] + result[i-1][j-1] ; 


}
}

return result ; 



    }
};