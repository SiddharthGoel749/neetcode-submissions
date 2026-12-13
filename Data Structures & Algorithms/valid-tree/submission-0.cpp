class Solution {
    bool ans = true;

private:
    void bfs(queue<int>& q, vector<bool>& v,
             vector<vector<int>>& a, vector<int>& c) {

        while(!q.empty()) {
            int s = q.size();

            for(int i = 0; i < s; i++) {
                int node = q.front();
                q.pop();

                for(int j = 0; j < a[node].size(); j++) {
                    int neighbour = a[node][j];

                    if(!v[neighbour]) {
                        v[neighbour] = true;
                        c[neighbour] = node;
                        q.push(neighbour);
                    }
                    else if(neighbour != c[node]) {
                        ans = false;
                        return;
                    }
                }
            }
        }
    }

public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n - 1) return false;

        vector<bool> v(n, false);
        vector<int> c(n, -1);

        queue<int> q;
        q.push(0);
        v[0] = true;

        vector<vector<int>> a(n);

        for(int i = 0; i < edges.size(); i++) {
            a[edges[i][0]].push_back(edges[i][1]);
            a[edges[i][1]].push_back(edges[i][0]);
        }

        bfs(q, v, a, c);

        for(int i = 0; i < n; i++) {
            if(!v[i]) return false;
        }

        return ans;
    }
};