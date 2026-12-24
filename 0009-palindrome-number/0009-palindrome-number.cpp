class Solution {
public:
    bool isPalindrome(int x) {
        int temp = x;
        long long  rev = 0;
       if(x < 0){
        return false;
       }
        while(x > 0){
           int dig = x % 10;
           rev = (rev * 10) + dig;
           x =x / 10;
        }
        if ( temp == rev){
            return true;
        }
        else{
          return false;
        }
    }
};