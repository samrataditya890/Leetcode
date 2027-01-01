class Solution {
public:
    set<vector<int>> s;
    void solution(vector<int>& nums,int i,vector<int>& temp,vector<vector<int>>& result){
        if(i>=nums.size()){
            if(s.find(temp)==s.end()){
                result.push_back(temp);
                s.insert(temp);
            }
            return;
        }

        temp.push_back(nums[i]);
        solution(nums,i+1,temp,result);
        temp.pop_back();
        solution(nums,i+1,temp,result);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> result;
        vector<int> temp;
        solution(nums,0,temp,result);
        return result;
    }
};