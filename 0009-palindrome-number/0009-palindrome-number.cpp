class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0 || (x % 10 == 0 && x != 0)) return false;
        // string str = to_string(x);
        // for(int i = 0; i < str.size()/2; i++){
        //     if(str[i] != str[str.size()-1-i]){
        //         return false;
        //     }
        // }
        // return true;

        int reversedHalf = 0;
        while(x > reversedHalf){
            reversedHalf = reversedHalf * 10 + (x % 10);
            x /= 10;
        }
        return (x == reversedHalf || x == reversedHalf / 10);
    }
};