class Solution {
public:
    long long maxProduct(vector<int>& arr) {
        for(int i=0;i<arr.size();i++){
            if(arr[i]<0){
                arr[i]*=-1;
            }
        }
        sort(arr.begin(),arr.end());
        int n=arr.size();

        return abs((long long)arr[n-1]*arr[n-2]*100000);
    }
};