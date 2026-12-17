class Solution {
public:
    bool isPalindrome(int x) {
        int org=x;
        int rev = 0;
        
        if(x<0)
        return false;

        while (x != 0) {
            int lastdigit = x % 10;

            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && lastdigit > 7)) {
                return false;
            }

            rev = rev * 10 + lastdigit;
            x = x / 10;
        }
        return org==rev;
    }
};