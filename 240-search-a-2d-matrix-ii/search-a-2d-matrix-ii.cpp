class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows=matrix.size();
        int cols=matrix[0].size();
        if(rows==0 && cols==0){
            return false;
        }

        int row=0;
        int col=cols-1;
        while(row<rows && col>=0){
            int current=matrix[row][col];
           if(current==target){
            return true;
           }
           if(current>target){
            col--;
           }
           else{
            row++;
           }
        }
        return false;
    }
};