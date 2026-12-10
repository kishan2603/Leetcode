class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++) mp.insert({nums[i],i});
        for(auto op : operations){
            int prev = op[0];
            int neww = op[1];
            if(mp.find(prev)!=mp.end()){
                int key = prev;
                int val = mp[key];
                mp.erase(key);
                mp.insert({neww,val});
            }
        }
        vector<int> res(n);
        for(auto pp : mp){
            int val = pp.first;
            int idx = pp.second;
            res[idx] = val;
        }
        return res;
    }
};