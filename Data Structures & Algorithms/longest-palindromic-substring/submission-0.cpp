class Solution {
public:
    bool isPalindrome(int i, int j, string &str) {
        while (i < j) {
            if (str[i] != str[j]) return false;
            i++;
            j--;
        }
        return true;
    }

    string longestPalindrome(string s) {
        int n = s.size();
        if (n == 0) return "";

        int start = 0, maxLen = 1;

        for (int l = 0; l < n; l++) {
            for (int r = l; r < n; r++) {
                if (isPalindrome(l, r, s)) {
                    if (r - l + 1 > maxLen) {
                        start = l;
                        maxLen = r - l + 1;
                    }
                }
            }
        }

        return s.substr(start, maxLen);
    }
};
