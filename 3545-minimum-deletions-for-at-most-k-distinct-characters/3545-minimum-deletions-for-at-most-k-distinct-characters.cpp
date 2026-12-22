class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char,int> mp;
        for(int i=0;i<n;i++) mp[s[i]]++;
        if(k>=mp.size()) return 0;
        vector<int> v;
        for(auto pp : mp){
            int count = pp.second;
            v.push_back(count);
        }
        sort(v.begin(),v.end());
        int ans = 0;
        int x = v.size()-k;
        for(int i=0;i<x;i++){
            ans += v[i]++;
        }
        return ans;
    }
};