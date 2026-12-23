class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int rows=mat.size();
        int cols=mat[0].size();

        int low=0;
        int high=rows-1;

        while(low<high){
            int mid=low+(high-low)/2;
            int bestcols=0;
            for(int col=0;col<cols;col++){
                if(mat[mid][col]>mat[mid][bestcols]){
                    bestcols=col;
                }
            }

            if(mat[mid][bestcols]>mat[mid+1][bestcols]){
                high=mid;
            }
            else{
                low=mid+1;
            }
        }
        int bestcols=0;
        for(int col=0;col<cols;col++){
            if(mat[low][col]>mat[low][bestcols]){
                bestcols=col;
            }
        }
        return {low,bestcols};
    }
};