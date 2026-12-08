class Solution {
public:
    string convertToTitle(int columnNumber) {
        string s;
        while(columnNumber>0) {
            columnNumber--;
            int offSet = columnNumber%26;
            s += ('A' + offSet);
            columnNumber /= 26;
        }
        reverse(s.begin(), s.end());
        return s;
    }
};