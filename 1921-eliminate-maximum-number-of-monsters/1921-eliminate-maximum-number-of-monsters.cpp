class Solution {
public:
    int eliminateMaximum(vector<int>& d, vector<int>& s) {
        vector<int> t;
        for(int i=0;i<d.size();i++)
            t.push_back((d[i]+s[i]-1)/s[i]);
        sort(t.begin(),t.end());
        for(int i=0;i<t.size();i++)
            if(t[i]<=i) return i;
        return t.size();
    }
};