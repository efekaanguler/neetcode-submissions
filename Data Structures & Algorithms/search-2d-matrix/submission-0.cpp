class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int left = 0;
        int right = matrix.size() * matrix[0].size() - 1;
        int ncols = matrix[0].size();

        while(left <= right) {
            int mid = left + (right - left) / 2;
            int val = matrix[mid / ncols][mid % ncols];

            if (val > target) right = mid-1;
            else if (val < target) left = mid+1;
            else return true;
        }

        return false;
    }
};
