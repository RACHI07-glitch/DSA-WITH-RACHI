class Solution {
public:
    bool isPowerOfFour(int n) {
         if (n <= 0) return false;
        long long count=0;

        while(count < 31){
            if( n == 1LL << (2*count)){
                return true;
                break;
            }
            count++;

        }
        return false;
    }
};