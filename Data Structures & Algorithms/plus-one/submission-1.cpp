class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int> digitsArray;
        long long sum=0;
        for(int i=0;i<digits.size();i++) {
            sum += digits[i]*pow(10,digits.size()-i-1);
        }
        sum+=1;
        while(sum>0) {
            digitsArray.push_back(sum%10);
            sum/=10;
        }
        reverse(digitsArray.begin(), digitsArray.end());
        return digitsArray;
    }
};
