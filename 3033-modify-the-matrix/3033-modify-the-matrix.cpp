class Solution {
public:
    vector<vector<int>> modifiedMatrix(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>> ans = matrix;

        for (int c = 0; c < n; c++) {
            int colMax = 0;
            for (int r = 0; r < m; r++) {
                if (matrix[r][c] > colMax) {
                    colMax = matrix[r][c];
                }
            }

            for (int r = 0; r < m; r++) {
                if (ans[r][c] == -1) {
                    ans[r][c] = colMax;
                }
            }
        }

        return ans;
    }
};