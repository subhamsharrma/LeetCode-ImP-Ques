class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> graph(n);
        vector<int> vis(n, 0);

        for(auto& course : prerequisites){
            int u = course[1];
            int v = course[0];

            graph[u].push_back(v);
        }

        for(int i = 0; i < n; i++){
            if(vis[i] == 0){
                if(!helper(graph, i, vis)){
                    return false;
                }
            }
        }

        return true;
    }

    bool helper(vector<vector<int>>& graph, int node, vector<int>& vis){
        vis[node] = 1;

        for(int neigh : graph[node]){
            if(vis[neigh] == 1){
                return false;
            }

            else if(vis[neigh] == 0){
                if(!helper(graph, neigh, vis)){
                    return false;
                }
            }
        }

        vis[node] = 2;
        return true;
    }
};