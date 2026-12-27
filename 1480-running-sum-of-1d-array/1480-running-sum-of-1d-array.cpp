class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> sums;
        int n= nums.size();
        int add=0;

        for(int i=0; i<n; i++)
        {
            add += nums[i];
            sums.push_back(add);
        }
        return sums;
    }
};