class Solution {
public:
void solve(vector<int>& arr,int idx,int n,int k,vector<vector<int>>& ans){
    if(arr.size() == k){
        if(n == 0){
            ans.push_back(arr);
        }
        return;
    }
    for(int i=idx;i<=9;i++){
        arr.push_back(i);
        solve(arr,i+1,n-i,k,ans);
        arr.pop_back();
    }
}
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> arr;
        vector<vector<int>> ans;
        solve(arr,1,n,k,ans);
        return ans;
    }
};