class Solution {
public:
    int sumOfSquareOfDigits(int n) {
        int sum = 0;
        while(n>0) {
            sum += pow(n%10,2);
            n/=10;
        }
        return sum;
    }
    bool isHappy(int n) {
        vector<int>numbers;
        int ele = n;
        while(ele != 1) {
            ele = sumOfSquareOfDigits(ele);
            auto it = find(numbers.begin(), numbers.end(), ele);
            if(it!=numbers.end()) {
                return false;
            }
            numbers.push_back(ele);
        }
        return true;
    }
};
