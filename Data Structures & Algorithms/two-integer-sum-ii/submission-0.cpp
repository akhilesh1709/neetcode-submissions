class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        for (int i = 0; i < numbers.size(); i++) {
            int secondEle = target - numbers[i];

            auto it = find(numbers.begin() + i + 1, numbers.end(), secondEle);
            if (it != numbers.end()) {
                int j = it - numbers.begin();
                return {i + 1, j + 1};
            }
        }
        return {};
    }
};
