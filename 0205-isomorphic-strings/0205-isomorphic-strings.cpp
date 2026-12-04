class Solution {
public:
    bool isIsomorphic(string s, string t) {
// Isomorphic String 
char map_s[256] = {0} ;
char map_t[256] = {0} ; 

for(int i = 0 ; i < s.size() ; i++){
     // condition 
     if(map_s[s[i]] != map_t[t[i]])
     return false ; 
     map_s[s[i]] = i + 1 ;
     map_t[t[i]] = i + 1 ;
}        


return true ; 




    }
};