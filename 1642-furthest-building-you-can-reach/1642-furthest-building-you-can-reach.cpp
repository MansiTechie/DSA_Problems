class Solution {
public:
    int furthestBuilding(vector<int>& a, int bricks, int ladders) {
        priority_queue<int,vector<int>,greater<int>> q;
        for(int i=0;i<a.size()-1;i++) {
            int d=a[i+1]-a[i];
            if(d>0) q.push(d);
            if(q.size()>ladders) {
                bricks-=q.top();
                q.pop();
            }
            if(bricks<0) return i;
        }
        return a.size()-1;
    }
};