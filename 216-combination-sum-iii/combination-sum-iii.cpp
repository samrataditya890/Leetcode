class Solution {
public:
    set<vector<int>> s;
    void solve(vector<int>& num,vector<int>& combi,vector<vector<int>>& ans,int k,int i,int sum){
        if(combi.size()==k){
        if(sum==0){
            if(s.find(combi)==s.end()){
                ans.push_back(combi);
                s.insert(combi);
            }
            return;
        }
       }
       
        if(i>=num.size() || sum<0){
            return;
        }
       

        combi.push_back(num[i]);
        solve(num,combi,ans,k,i+1,sum-num[i]);
        combi.pop_back();
        solve(num,combi,ans,k,i+1,sum);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> num={1,2,3,4,5,6,7,8,9};
        vector<int> combi;
        vector<vector<int>> ans;
        solve(num,combi,ans,k,0,n);
        return ans;
    }
};