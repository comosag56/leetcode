class Solution {
public:
    bool isPalindrome(int x) {
        int digit,rev=0,temp;
        temp=x;
        if (x<0)
            return false;
        while(x>0){
            digit = x%10;
            x =x/10;

             if ((rev > INT_MAX/10) || (rev < INT_MIN/10)) {
            return 0;
        }

            rev = rev*10+digit;
        }

        return rev==temp;
        }
};