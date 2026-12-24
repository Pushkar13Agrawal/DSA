class Solution {
public:
    vector<string> createGrid(int m, int n) {
        int row = m;
        int col = n;

        vector<string> grid(m, string(n, '#'));
        for (int i = 0; i < col; i++) {
            grid[0][i] = '.';
        }
        for (int i = 0; i < row; i++) {
            grid[i][col-1] = '.';
        }
        return grid;
    }
};