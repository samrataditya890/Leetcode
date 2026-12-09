class Solution {
public:
    int sumbyD(vector<int>& arr,int& mid){
        int sum=0;
        for(int i=0;i<arr.size();i++){
            sum=sum+ceil((double)(arr[i])/(double)(mid));
        }
        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1;
        int high=*max_element(nums.begin(),nums.end());
        while(low<=high){
            int mid=(low+high)/2;
            if(sumbyD(nums,mid)<=threshold){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};