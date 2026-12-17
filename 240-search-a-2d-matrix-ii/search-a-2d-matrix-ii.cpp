class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=matrix.size();
        int col=matrix[0].size();
        int st=0;
        int end=col-1;
        while(st<row && end>=0){
            if (target==matrix[st][end])
            return true;
            else if (target<matrix[st][end])
            end--;
            else
            st++;
        }
        return false;
    }
};