class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int count=1;
        int i=0,j=1;
        while(j<nums.size()) {
            if(nums[i]==nums[j]) {
                j++;
            } else {
                i++;
                int temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
                j++;
                count++;
            }
        }
        return count;
    }
};