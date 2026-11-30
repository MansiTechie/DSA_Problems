class Solution {
public:
    int maximumRemovals(string s, string p, vector<int>& a) {
        int l=0,r=a.size();
        while(l<r) {
            int m=(l+r+1)/2;
            vector<bool> rem(s.size());
            for(int i=0;i<m;i++) rem[a[i]]=1;
            int j=0;
            for(int i=0;i<s.size();i++)
                if(!rem[i] && s[i]==p[j]) j++;
            if(j==p.size()) l=m;
            else r=m-1;
        }
        return l;
    }
};