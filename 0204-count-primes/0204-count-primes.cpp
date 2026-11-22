class Solution {
public:
    int countPrimes(int n) {
// Counting Prime Till N ; 
if( n <= 2) return 0 ; 
vector<bool> isPrime( n ,true) ;
isPrime[0] = isPrime[1] = false ;
// for prime number till n and not taking mulitple of any Number 
for(int i = 2 ; i * i < n ; i++) {

    if(isPrime[i]) {

        for( int j = i * i ; j < n ; j += i) {
            isPrime[j] = false ;
        }
    }
}
int count = 0 ; 
for( int i = 2 ; i < n ;i++){
    if(isPrime[i]){
        count++ ;
    }
}

 return count  ;

 
    }
};