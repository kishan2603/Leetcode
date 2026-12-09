class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        unordered_map<char,unordered_set<char>> mp;
        for(auto v : mappings) mp[v[0]].insert(v[1]);
        for(int i=0;i<n-m+1;i++){
            int j = 0;
            int k = i;
            while(j<m){
                if(sub[j]==s[k]){
                    j++;
                    k++;
                }
                else{
                    if(mp[sub[j]].count(s[k])){
                        j++;
                        k++;
                    }
                    else break;
                }
            }
            if(j==m) return true;
        }
        return false;
    }
};