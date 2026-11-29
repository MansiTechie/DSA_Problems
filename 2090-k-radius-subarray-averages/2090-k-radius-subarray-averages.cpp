class Solution {
public:
    vector<int> getAverages(vector<int>& a, int k) {
        int n=a.size();
        vector<int> ans(n,-1);
        long long s=0;
        for(int i=0;i<n;i++) {
            s+=a[i];
            if(i>=2*k) {
                ans[i-k]=s/(2*k+1);
                s-=a[i-2*k];
            }
        }
        return ans;
    }
};