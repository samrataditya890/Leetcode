class Solution {
public:
    set<vector<int>> s;
    void getallcombi(vector<int>& candidates,int i,vector<int>& combi,vector<vector<int>>& ans,int target){
        if(i==candidates.size() || target<0){
            return;
        }
        if(target==0){
            if(s.find(combi)==s.end()){
                ans.push_back({combi});
                s.insert(combi);
            }
            return;
        }
        
        combi.push_back(candidates[i]);
        //single selction ke liye le rahe hai
        getallcombi(candidates,i+1,combi,ans,target-candidates[i]);
        // multiple selection ke liye 
        getallcombi(candidates,i,combi,ans,target-candidates[i]);
        combi.pop_back();
        getallcombi(candidates,i+1,combi,ans,target);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> combi;
        vector<vector<int>> ans;
        getallcombi(candidates,0,combi,ans,target);
        return ans;
    }
};