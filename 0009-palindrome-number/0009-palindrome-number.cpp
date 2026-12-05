class Solution {
public:
    bool isPalindrome(int x) {
        int digit;
        long temp,rev;
        temp=x;
        if (x<0)
            return false;
        while(x>0){
            digit = x%10;
            x =x/10;

            rev = rev*10+digit;
        }

        return rev==temp;
        }
};