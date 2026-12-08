class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n,0);
        pref[0] = 1LL*nums[0];
        for(int i=1;i<n;i++) pref[i] = pref[i-1] + nums[i];
        int idx = -1;
        long long diff = INT_MAX;
        for(int i=0;i<n;i++){
            long long left = pref[i]/(i+1);
            long long right = 0;
            if((n-i-1)!=0) right = (pref[n-1] - pref[i])/(n-i-1);
            if(diff > abs(left-right)){
                diff = abs(left-right);
                idx = i;
            }
        }
        return idx;
    }
};