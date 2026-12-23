class Solution {
public:
    long long appealSum(string s) {
        long long totalAppeal = 0;
        long long currentAppeal = 0;
        int lastPos[26];
        for (int i = 0; i < 26; i++) {
            lastPos[i] = -1;
        }

        for (int i = 0; i < s.length(); i++) {
            int idx = s[i] - 'a';
            currentAppeal += (i - lastPos[idx]);
            lastPos[idx] = i;
            totalAppeal += currentAppeal;
        }

        return totalAppeal;
    }
};