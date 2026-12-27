class Solution {
public:
    vector<vector<int>> modifiedMatrix(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int cn = matrix[0].size();
        vector<vector<int>> cols;
        for (int i = 0; i < cn; i++) {
            vector<int> col;
            for (auto row : matrix) {
                col.push_back(row[i]);
            }
            cols.push_back(col);
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < cn; j++) {
                if (matrix[i][j] == -1) {
                    matrix[i][j] = *max_element(cols[j].begin(), cols[j].end());
                }
            }
        }
        return matrix;
    }
};