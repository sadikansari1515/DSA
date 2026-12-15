class Solution {
public:
    bool searchMatrixHelper(vector<vector<int>>& m, int left, int right, int top, int bottom, int target) {
        if(left > right) {
            return false;
        }
        if(top > bottom) {
            return false;
        }
        int mid = left + (right - left) / 2;
        int r = top;
        while(r <= bottom && m[r][mid] <= target) {
            if(m[r][mid] == target) {
                return true;
            }
            r++;
        }

        return searchMatrixHelper(m, left, mid-1 , r, bottom, target) || searchMatrixHelper(m, mid+1, right , top, r-1, target);
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        return searchMatrixHelper(matrix, 0, matrix[0].size()-1, 0, matrix.size()-1, target);
    }
};