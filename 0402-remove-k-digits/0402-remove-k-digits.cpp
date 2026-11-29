class Solution {
public:
    string removeKdigits(string num, int k) {
        string ans = "";

        for (char digit : num) {
            while (!ans.empty() && k > 0 && ans.back() > digit) {
                ans.pop_back();
                k--;
            }

            if (!ans.empty() || digit != '0') {
                ans.push_back(digit);
            }
        }

        while (!ans.empty() && k > 0) {
            ans.pop_back();
            k--;
        }

        return ans.empty() ? "0" : ans;
    }
};