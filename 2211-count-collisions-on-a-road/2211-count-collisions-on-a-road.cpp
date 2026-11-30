class Solution {
public:
    int countCollisions(string s) {
        int l=0,r=s.size()-1,ans=0;
        while(l<=r && s[l]=='L') l++;
        while(r>=l && s[r]=='R') r--;
        for(int i=l;i<=r;i++)
            if(s[i]!='S') ans++;
        return ans;
    }
};