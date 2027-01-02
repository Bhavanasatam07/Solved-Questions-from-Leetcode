
class Solution {
public:
    bool canFinish(int numCourses,vector<vector<int>>& prerequisites) {

        vector<int> adj[numCourses];
        vector<int> indegree(numCourses, 0);

        // Step 1: Create graph
        for (auto it : prerequisites) {

            int u = it[1];
            int v = it[0];

            adj[u].push_back(v);
            indegree[v]++;
        }

        // Step 2: Create queue
        queue<int> q;

        for (int i = 0; i < numCourses; i++) {

            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        // Step 3: BFS
        int cnt = 0;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            cnt++;

            for (auto it : adj[node]) {

                indegree[it]--;

                if (indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        // Step 4: Check cycle
        return cnt == numCourses;
    }
};
