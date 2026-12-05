class Solution {
public:
    bool isPalindrome(int x) {
        int digit,rev=0,temp;
        temp=x;
        if (x<0)
            return false;
        for(int i=0;x!=0;i++){
            digit = x%10;
            x =x/10;

             if ((rev > INT_MAX/10) || (rev < INT_MIN/10)) {
            return 0;
        }

            rev = rev*10+digit;
        }

        if (rev==temp) {
            return true;
        }
        else{
            return false;
        }
    }
};