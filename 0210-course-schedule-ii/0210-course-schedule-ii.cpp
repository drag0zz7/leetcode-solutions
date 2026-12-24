class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);
        for(const auto& p: prerequisites) {
            int course = p[0];
            int prereq = p[1];
            adj[prereq].push_back(course);
            ++indegree[course];
        }
        queue<int> q;
        for(int i = 0; i < numCourses; ++i) {
            if (indegree[i] == 0) q.push(i);
        }
        vector<int> order;
        order.reserve(numCourses);
        while(!q.empty()) {
            int curr = q.front();
            q.pop();
            order.push_back(curr);
            for (int next: adj[curr]) {
                if (--indegree[next] == 0) q.push(next);
            }
        }
        if (static_cast<int>(order.size()) != numCourses) return {};
        return order;
    }
};