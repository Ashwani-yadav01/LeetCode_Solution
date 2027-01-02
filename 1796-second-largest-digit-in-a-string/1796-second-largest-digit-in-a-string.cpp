class Solution {
public:
    int secondHighest(string s) {
        int mx = INT_MIN;
        int second = INT_MIN;

        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                int num = ch - '0';
                mx = max(num, mx);
            }
        }
    
        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                int num = ch - '0';
                if(num>=second&&num<mx){
                    second=num;
                }
            }
        }
        return INT_MIN == second ? -1 : second;
    }
};