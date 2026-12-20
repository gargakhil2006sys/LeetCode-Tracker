class Solution {
public:
    bool isPalindrome(int x) {
        long long a = x;
        long long ans = 0;
        if(x < 0){
            return false;
        }
            while(x != 0){

                long long ld = x % 10;
                ans = ans * 10 + ld;
                x /= 10;
        }
        if(a == ans){
                return true;
            }
            else{
                return false;
            }
    }
};