class Solution {
public:
    int x[4] = {0,1,-1,0};
    int y[4] = {1,0,0,-1};

    bool valid(int i, int j, int n, int m){
        return i<n && i>=0 && j<m && j>=0;
    }

    void dfs(vector<vector<char>>& grid, vector<vector<bool>>& path, int i, int j, int q, string& word, bool& flag) {
        if (flag) return;
        if(q==word.size()-1){
            flag=true;
            return;
        }
        path[i][j]=true;
        for(int k=0;k<4;k++){
            int a= i+x[k];
            int b=j+y[k];
            if (valid(a,b, grid.size(), grid[0].size()) && !path[a][b] && word[q+1]==grid[a][b]) dfs(grid,path,a,b, q+1,word, flag);
        }
        path[i][j]=false;
    }

    vector<string> findWords(vector<vector<char>>& grid, vector<string>& words) {
        vector<vector<bool>> path(grid.size(), vector<bool>(grid[0].size(), false));
        vector<string> ans;

        // Count character frequencies in the board.
        vector<int> count(26,0);
        for(int i=0;i<grid.size();i++){
            for(int j=0; j<grid[0].size();j++){
                count[grid[i][j]-'a']++;
            }
        }
        for(string word: words){
            vector<int> fq(26,0);
            for(char c:word) fq[c-'a']++;
            
            // Skip words requiring more occurrences than the board has.
            bool p=false;
            for(char c:word) if(fq[c-'a']> count[c-'a']) {
                p=true;
                break;
            }
            if (p) continue;

            // Start from the less frequent endpoint.
            string temp =word;
            if(count[word[0]-'a'] > count[word[word.size()-1]-'a']) reverse(word.begin(),word.end());
            
            bool flag= false;
            for(int i=0;i<grid.size();i++){
                if(flag) break;
                for(int j=0; j<grid[0].size();j++){
                    if(flag) break;
                    if(grid[i][j]==word[0]) {
                        dfs(grid,path,i,j,0,word,flag);
                        if (flag) ans.push_back(temp);
                    }
                }
            }
        }
        return ans;
    }
};