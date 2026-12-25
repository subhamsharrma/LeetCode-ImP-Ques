class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& b) {
        vector<vector<int>>points;
        for(int i=0;i<b.size();i++){
            points.push_back({b[i][0],-b[i][2]});
            points.push_back({b[i][1],b[i][2]});
        }
        multiset<int>height;
        height.insert(0);
        sort(points.begin(),points.end());
        int mx = 0;
        vector<vector<int>>ans;
        for(int i=0;i<points.size();i++){
            int x = points[i][0];
            int h = points[i][1];
            if(h<0){
                height.insert(-h);
            }
            else{
                height.erase(height.find(h));
            }
            int currmx = *height.rbegin();
            if(currmx!=mx){
                ans.push_back({x,currmx});
                mx = currmx;
            }
        }
        return ans;
    }
};