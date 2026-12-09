class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        vector<int> rows(3, 0);
        vector<int> cols(3, 0);
        int diag = 0;
        int antiDiag = 0;

        for (int i = 0; i < (int)moves.size(); i++) {
            int r = moves[i][0];
            int c = moves[i][1];
            int delta = (i % 2 == 0) ? 1 : -1;

            rows[r] += delta;
            cols[c] += delta;
            if (r == c) {
                diag += delta;
            }
            if (r + c == 2) {
                antiDiag += delta;
            }

            if (abs(rows[r]) == 3 || abs(cols[c]) == 3 ||
                abs(diag) == 3 || abs(antiDiag) == 3) {
                return (delta == 1) ? "A" : "B";
            }
        }

        if ((int)moves.size() == 9) {
            return "Draw";
        }
        return "Pending";
    }
};