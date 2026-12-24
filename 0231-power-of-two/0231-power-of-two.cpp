class Solution {
public:
    bool isPowerOfTwo(int n) {
        if (n <= 0) return false;
        long long count=0;

        while(count < 31){
            if( n == (1LL << count)){
                return true;
                break;
            }
            count++;

        }
        return false;
    }
};