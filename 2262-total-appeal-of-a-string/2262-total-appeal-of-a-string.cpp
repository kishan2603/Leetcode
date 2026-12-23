class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26,-1);
        int n = s.size();
        long long curr = 0;
        long long total = 0;
        for(int i=0;i<n;i++){
            int c = s[i]-'a';
            curr += i-last[c];
            total += curr;

            last[c] = i;
        }
        return total;
    }
};