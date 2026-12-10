class Solution {
public:
    bool possible(vector<int>& bloomDay,int i,int m,int k){
        int cnt=0;
        int nofB=0;
        for(int j=0;j<bloomDay.size();j++){
            if(bloomDay[j]<=i){
                cnt++;
            }
            else{
                nofB+=(cnt/k);
                cnt=0;
            }
        }
        nofB+=(cnt/k);
        if(nofB>=m){
            return true;
        }
        else return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        if(bloomDay.size()<(long long)m*k){
        return -1;
        }
        int low=*min_element(bloomDay.begin(),bloomDay.end());
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        int dayrequired=high;
       while(low<=high){
        int mid=(low+high)/2;
        if(possible(bloomDay,mid,m,k)==true){
            dayrequired=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
       }
       return dayrequired;
        
    }
};