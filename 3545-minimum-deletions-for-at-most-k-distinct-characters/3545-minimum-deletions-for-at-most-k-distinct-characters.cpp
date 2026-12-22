class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;
        for (char ch : s) {
            mp[ch]++;
        }
        vector<int> vals;
        for (auto [key, val] : mp) {
            vals.push_back(val);
        }
        int ans=0;
        sort(vals.begin(),vals.end());
        for(int i=0;i+k<vals.size();i++){
            ans+=vals[i];
        }
        return ans;
    }
};