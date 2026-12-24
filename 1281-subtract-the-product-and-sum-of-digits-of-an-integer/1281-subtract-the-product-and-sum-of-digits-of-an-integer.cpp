class Solution {
public:
    int subtractProductAndSum(int n) {
        int sum = 0 ;
        int multy = 1;
        while (n > 0){
            int dig = n % 10 ;
            sum += dig;
            multy *= dig;
            n = n / 10 ;
        }
        return multy - sum;
    }
};