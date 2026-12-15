class Solution {
private:
    int position;           // next free slot in `order`, filled from the back
    vector<int> order;      // final answer

    bool hasCycle(vector<vector<int>>& graph, vector<bool>& visited, vector<bool>& onPath, int course) {
        visited[course] = true;
        onPath[course] = true;

        for (int dependent : graph[course]) {
            if (!visited[dependent]) {
                if (hasCycle(graph, visited, onPath, dependent)) {
                    return true;         // propagate cycle upward
                }
            } else if (onPath[dependent]) {
                return true;             // back edge -> cycle
            }
            // visited but not on path: already finished, safe to skip
        }

        order[position--] = course;      // all dependents placed, so place this course
        onPath[course] = false;          // leaving the current chain
        return false;
    }

public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        // graph[x] = courses that can only be taken after x
        vector<vector<int>> graph(numCourses);
        for (auto& pair : prerequisites) {
            graph[pair[1]].push_back(pair[0]);   // prereq -> course
        }

        vector<bool> visited(numCourses, false);  // ever explored
        vector<bool> onPath(numCourses, false);   // in current recursion chain
        order.assign(numCourses, 0);
        position = numCourses - 1;

        for (int course = 0; course < numCourses; course++) {
            if (!visited[course] && hasCycle(graph, visited, onPath, course)) {
                return {};   // cycle -> impossible
            }
        }
        return order;
    }
};