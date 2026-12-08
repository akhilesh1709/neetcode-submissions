class Solution {
public:
    int isPalindrome(int l, int r, string s) {
        int count=0;
        while(l>=0 && r<s.size() && s[l]==s[r]) {
            count++;
            l--;
            r++;
        }
        return count;
    }
    int countSubstrings(string s) {
        int palindromeCount=0;
        for(int i=0;i<s.size();i++) {
            palindromeCount += isPalindrome(i,i,s);
            palindromeCount += isPalindrome(i,i+1,s);
        }
        return palindromeCount;
    }
};
