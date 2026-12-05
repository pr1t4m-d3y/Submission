class Solution {
public:
    bool isPalindrome(int x) {
        string newString=to_string(x);
        int a=0;
        for (int i=0;i<newString.length()/2;i++){
            if (newString[i]!=newString[newString.length()-1-i]) return false;
        }
        return true;
    }
};