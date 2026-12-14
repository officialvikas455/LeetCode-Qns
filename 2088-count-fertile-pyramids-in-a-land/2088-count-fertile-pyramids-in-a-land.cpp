class Solution {
public:
    int countInvertedPyramid(vector<vector<int>> grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int ans = 0;

        for (int i = 1; i < rows; i++) {
            for (int j = 1; j < cols - 1; j++) {
                // Cell (i, j) can be the apex of an inverted pyramid if it and the 3 cells above it are fertile
                if (grid[i][j] && grid[i - 1][j]) {
                    grid[i][j] = 1 + min(grid[i - 1][j - 1], grid[i - 1][j + 1]);
                    ans += grid[i][j] - 1;
                }
            }
        }
        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int total = countInvertedPyramid(grid);
        reverse(begin(grid), end(grid));
        total += countInvertedPyramid(grid);
        return total;
    }
};
