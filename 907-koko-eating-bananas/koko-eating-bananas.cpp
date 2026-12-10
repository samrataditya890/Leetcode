class Solution {
public:
    long long sumbyD(vector<int>& arr,long long mid,int h){
        long long sum=0;
        for(int i=0;i<arr.size();i++){
            sum=sum+ceil((double)(arr[i])/(double)(mid));
            if(sum>h){
                break;
            }
        }
        return (long long)sum;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        long long low=1;
        long long high=*max_element(piles.begin(),piles.end());
        long long ans=-1;
        while(low<=high){
            long long mid=(low+high)/2;
            if(sumbyD(piles,mid,h)<=h){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return (long long)ans;
    }
};