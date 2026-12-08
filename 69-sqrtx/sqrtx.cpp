class Solution {
public:
    int mySqrt(int x) {
        int i;
        while(1LL*i*i<=x){
            i++;
        }
        return i-1;
    }
};