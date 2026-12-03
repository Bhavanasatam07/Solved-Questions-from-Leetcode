class Solution {
public:

    void dfs(int row, int col, vector<vector<int>>& image,
             int originalColor, int color) {

        int n = image.size();
        int m = image[0].size();

        if(row < 0 || col < 0 || row >= n || col >= m ||
           image[row][col] != originalColor) {
            return;
        }

        image[row][col] = color;

        dfs(row - 1, col, image, originalColor, color);
        dfs(row + 1, col, image, originalColor, color);
        dfs(row, col - 1, image, originalColor, color);
        dfs(row, col + 1, image, originalColor, color);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        int originalColor = image[sr][sc];

        if(originalColor == color) {
            return image;
        }

        dfs(sr, sc, image, originalColor, color);

        return image;
    }
};