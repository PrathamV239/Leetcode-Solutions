class Solution {
public:
    bool isPalindrome(int x) {
        long long rev = 0;
        long long compare = x;

        while(compare > 0){
            long long temp = compare % 10;
            rev = (rev * 10) + temp;
            compare = compare / 10;
        }

        if (x == rev)
            return true;
        else 
            return false;
    }
};