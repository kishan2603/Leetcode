class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(int ele : bulbs) mp[ele]++;
        vector<int> res;
        for(auto pp : mp){
            int key = pp.first;
            int val = pp.second;
            if(val%2!=0) res.push_back(key);
        }
        return res;
    }
};