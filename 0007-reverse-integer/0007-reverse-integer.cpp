class Solution {
public:
    int reverse(int x) {

        int digit,rev=0;

        //cin>>x;
        digit =1;

        for(int i=0;x!=0;i++){
            digit = x%10;
            x =x/10;

             // Check for overflow
            if (rev > INT_MAX / 10 ||
                (rev == INT_MAX / 10 && digit > 7)) {
                return 0;
            }

            // Check for underflow
            if (rev < INT_MIN / 10 ||
                (rev == INT_MIN / 10 && digit < -8)) {
                return 0;
            }

            rev = rev*10+digit;
        }
        return rev;
        
    }
};