 class Solution {
public:
    int longestSubarray(vector<int>& a, int limit) {
        multiset<int> s;
        int l=0,ans=0;
        for(int r=0;r<a.size();r++) {
            s.insert(a[r]);
            while(*s.rbegin()-*s.begin()>limit)
                s.erase(s.find(a[l++]));
            ans=max(ans,r-l+1);
        }
        return ans;
    }
};