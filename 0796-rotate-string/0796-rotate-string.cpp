class Solution {
public:
    bool rotateString(string s, string goal) {
     // Rotate the string 

int m = s.size() ; 
int n = goal.size() ;
if( m != n ){
    return false ;
}
// condition 
if((s+s).find(goal) != string::npos){ 
    return true ;
}
return false ; 

    }
};