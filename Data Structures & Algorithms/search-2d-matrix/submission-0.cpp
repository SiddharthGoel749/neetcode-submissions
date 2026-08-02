class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        
        
        int row = -1;
        for (int i = 0; i < n; i++) {
      
            if (target >= matrix[i][0]) {
                row = i;
            } else {
                break; 
            }
        }

        if (row == -1) return false;
        
     
        int l = 0;
        int r = m - 1;
        
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int midValue = matrix[row][mid]; 
            
            if (midValue == target) {
                return true;
            }
            if (midValue > target) {
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        
        return false;
    } 
};