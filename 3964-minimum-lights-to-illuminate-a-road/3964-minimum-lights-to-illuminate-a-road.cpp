class Solution {
public:
    int minLights(vector<int>& lights) {
        int count = 0;
        int n = lights.size();
        vector<int> visited(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int v = lights[i];
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                visited[l]++;
                if(r+1<n){
                    visited[r+1]--;
                }
            }
        }
        int curr=0;
        for (int i = 0; i < n; i++) {
           curr+=visited[i];
            if(curr==0){
                int pos=min(i+1,n-1);
                int l=max(0,pos-1);
                int r=min(n-1,pos+1);

                visited[l]++;
                if(r+1<n){
                    visited[r+1]--;
                }

                if(l<=i&&i<=r){
                    curr++;
                }
                count++;
            }
        }
        return count;
    }
};