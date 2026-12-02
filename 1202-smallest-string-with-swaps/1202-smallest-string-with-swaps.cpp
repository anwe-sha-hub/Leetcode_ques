class Solution {
public:
    vector<int> parent, sz;

    int findParent(int node) {
        if(parent[node] == node)
            return node;

        return parent[node] = findParent(parent[node]);
    }

    void Union(int u, int v) {
        u = findParent(u);
        v = findParent(v);

        if(u == v) return;

        if(sz[u] < sz[v]) {
            parent[u] = v;
            sz[v] += sz[u];
        }
        else {
            parent[v] = u;
            sz[u] += sz[v];
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Connect indices
        for(auto &it : pairs) {
            Union(it[0], it[1]);
        }

        // Group characters by connected component
        vector<vector<char>> groups(n);

        for(int i = 0; i < n; i++) {
            int root = findParent(i);
            groups[root].push_back(s[i]);
        }

        // Sort characters in descending order
        for(auto &group : groups) {
            sort(group.rbegin(), group.rend());
        }

        // Construct smallest string
        for(int i = 0; i < n; i++) {
            int root = findParent(i);

            s[i] = groups[root].back();
            groups[root].pop_back();
        }

        return s;
    }
};