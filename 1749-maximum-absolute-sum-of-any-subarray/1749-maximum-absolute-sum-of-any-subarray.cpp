class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxSum = 0;
        int minSum = 0;
        int currMax = 0;
        int currMin = 0;

        for (int i = 0; i < (int)nums.size(); i++) {
            currMax = max(nums[i], currMax + nums[i]);
            currMin = min(nums[i], currMin + nums[i]);
            maxSum = max(maxSum, currMax);
            minSum = min(minSum, currMin);
        }

        return max(maxSum, abs(minSum));
    }
};
//damnn so fuckin smartt :)