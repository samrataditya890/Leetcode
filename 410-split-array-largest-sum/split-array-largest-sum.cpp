class Solution {
public:
    int countStudent(vector<int>& arr,int pages){
        int students=1;
        long long pageStudent=0;
        for(int i=0;i<arr.size();i++){
            if(pageStudent+arr[i]<=pages){
                pageStudent+=arr[i];
            }
            else{
                students+=1;
                pageStudent=arr[i];
            }
        }
         return students;
    }
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);
        while(low<=high){
            int mid=(low+high)/2;
            int student=countStudent(nums,mid);
            if(student>k){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
            
        }
        return low;
    }
};