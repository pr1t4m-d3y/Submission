class Solution {
public:
    bool isPalindrome(int x) {
        if (x<0) return 0;
        int cpy=x;
        long long newX=0;
        while (x!=0){
            newX=(newX*10)+(x%10);
            x/=10;
        }
        return cpy==newX;
    }
};