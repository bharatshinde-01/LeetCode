class Solution {
    public int subtractProductAndSum(int n) {
        int sum = 0, multy = 1;
        while(n > 0){
            int dig = n % 10 ;
            sum += dig;
            multy *= dig;
            n /= 10;
        }
        return multy - sum;
    }
}