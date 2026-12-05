class Solution {
public:
    int reverse(int x) {

        int digit,rev=0;

        //cin>>x;
        digit =1;

        for(int i=0;x!=0;i++){
            digit = x%10;
            x =x/10;

             if ((rev > INT_MAX/10) || (rev < INT_MIN/10)) {
            return 0;
        }

            rev = rev*10+digit;
        }
        return rev;
        
    }
};