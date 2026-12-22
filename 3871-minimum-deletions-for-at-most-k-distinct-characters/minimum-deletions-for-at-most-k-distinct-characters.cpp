class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mapp;
        for(char it:s){
            mapp[it]++;
        }
        if(mapp.size()<=k){
            return 0;
        }
        vector<int> arr;
        for(auto it:mapp){
            arr.push_back(it.second);
        }
        sort(arr.begin(),arr.end());
        int n=arr.size()-k;
        int ans=0;
        for(int i=0;i<n;i++){
            ans+=arr[i];
        }
        return ans;
    }
};