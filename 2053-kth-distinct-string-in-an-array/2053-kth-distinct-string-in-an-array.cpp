class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string, int> mp;

        for (int i = 0; i < arr.size(); i++) {
            mp[arr[i]]++;
        }

        set<string> res;

        for (auto [m, v] : mp) {
            if (v == 1) {
                res.insert(m);
            }
        }

        vector<string> order;

        for (string s : arr) {
            if (res.find(s) != res.end()) {
                order.push_back(s);
            }
        }

        if (res.size() < k)
            return "";

        return order[k - 1];
    }
};