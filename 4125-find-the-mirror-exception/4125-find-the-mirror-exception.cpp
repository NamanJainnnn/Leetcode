class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());

        for (int x : nums) {
            int temp = x;
            int rev = 0;
            while (temp > 0) {
                rev = rev * 10 + (temp % 10);
                temp /= 10;
            }
            if (s.find(rev) == s.end()) {
                return x;
            }
        }

        return -1;
    }
};