class Solution {
public:
    const int M = 1e9+7;

    int findpow(long long base, long long power){

        if(power == 0){
            return 1;
        }
        
        long long half = findpow(base, power/2);
        long long result = (half * half) % M;
        if( power%2 == 1 ){
            result = ( base * result ) % M;
        }
        return result;
    }

    int countGoodNumbers(long long n) {
        return (long long)findpow(5,(n+1)/2) * findpow(4,n/2) % M;
    }
};