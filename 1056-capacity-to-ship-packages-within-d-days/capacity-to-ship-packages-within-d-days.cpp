class Solution {
public:
    bool reqweight(vector<int>& weight,int capacity,int days){
        int day=1;
        int load=0;
        for(int j=0;j<weight.size();j++){
            if(load+weight[j]>capacity){
                day+=1;
                load=weight[j];
            }
            else{
                load+=weight[j];
            }
        }
         if(day<=days){
                 return true;
            }
        return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int sum=0;
        for(int i=0;i<weights.size();i++){
            sum+=weights[i];
        }
        int low=*max_element(weights.begin(),weights.end());
        int high=sum;
        int ans=-1;
        while(low<=high){
            int mid=(high+low)/2;
            if(reqweight(weights,mid,days)==true){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
};