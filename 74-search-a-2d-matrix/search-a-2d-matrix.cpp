class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows=matrix.size();
        int col=matrix[0].size();
        int st=0;
        int end=rows-1;
        while(st<=end){
        int midrow=st+(end-st)/2;
        if (matrix[midrow][0]<=target && target<=matrix[midrow][col-1])
            {int str=0;
            int en=col-1;
            while(str<=en){
                int mid=str+(en-str)/2;
                if (matrix[midrow][mid]==target)
                return true;
                else if (matrix[midrow][mid]>target)
                en=mid-1;
                else if (matrix[midrow][mid]<target)
                str=mid+1;
            }
            return false;
        }
        else if (matrix[midrow][0]>target){
            end=midrow-1;
        }
        else
        st=midrow+1;
        }

        return false;
    }
};