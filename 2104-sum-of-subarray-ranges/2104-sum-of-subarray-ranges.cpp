class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            int curmax = INT_MIN;
            int curmin = INT_MAX;

            for (int j = i; j < n; j++) {
                curmax = max(curmax, nums[j]);
                curmin = min(curmin, nums[j]);
                sum += (long long)curmax - curmin;
            }
        }

        return sum;
    }
};