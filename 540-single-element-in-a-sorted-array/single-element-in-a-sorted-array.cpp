class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int xorValue=0;
        for(int n:nums){
            xorValue ^=n;
        }
        return xorValue;
    }
};