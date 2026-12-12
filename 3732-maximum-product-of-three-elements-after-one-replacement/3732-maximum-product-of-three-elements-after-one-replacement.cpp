class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long p = 1;
        long long v1 = 0,v2 = 0;
        for(int x : nums){
            x = abs(x);
            if(x > v1){
                v2 = v1;
                v1 = x;
            }
            else if(x > v2) v2 = x;
        }

        p = p*v1;
        p = p*v2;
        p = p*1e5;

        return p;
    }
};