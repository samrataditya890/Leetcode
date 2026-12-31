class Solution {
public:
    void getallcombi(vector<int>& arr,int i,vector<int>& combi,vector<vector<int>>& ans,int target){
         if(target==0){
                ans.push_back({combi});
            return;
        }

        if(i==arr.size() || target<0){
            return;
        }
        if(arr[i]>target){
            return;
        }
       
        combi.push_back(arr[i]);
        getallcombi(arr,i+1,combi,ans,target-arr[i]);

        combi.pop_back();
        int next=i+1;
        while(next<arr.size() && arr[next]==arr[i]){
            next++;
        }
        getallcombi(arr,next,combi,ans,target);
    }
    vector<vector<int>> combinationSum2(vector<int>& arr, int target) {
        vector<int> combi;
        vector<vector<int>> ans;
        sort(arr.begin(),arr.end());
        getallcombi(arr,0,combi,ans,target);
        return ans;
    }
};