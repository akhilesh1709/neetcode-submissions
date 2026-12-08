class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size()*2;
        vector<int>arr(n,0);
        for(int i=0,j=n/2;i<=n/2+1,j<n;i++,j++) {
            arr[i]=nums[i];
            arr[j]=nums[i];
        }
        return arr;
    }
};