class Solution {
    vector<int> parent, rank;

    int find(int i) {
        if (parent[i] == i)
            return i;
        return parent[i] = find(parent[i]);
    }

    void unite(int i, int j) {
        int root_i = find(i);
        int root_j = find(j);
        if (root_i != root_j) {
            if (rank[root_i] < rank[root_j]) {
                parent[root_i] = root_j;
            } else if (rank[root_i] > rank[root_j]) {
                parent[root_j] = root_i;
            } else {
                parent[root_j] = root_i;
                rank[root_i]++;
            }
        }
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        parent.resize(n);
        rank.assign(n, 0);
        iota(parent.begin(), parent.end(), 0);

        for (const auto& p : pairs) {
            unite(p[0], p[1]);
        }

        vector<priority_queue<char, vector<char>, greater<char>>> heaps(n);
        for (int i = 0; i < n; ++i) {
            heaps[find(i)].push(s[i]);
        }

        for (int i = 0; i < n; ++i) {
            int root = find(i);
            s[i] = heaps[root].top();
            heaps[root].pop();
        }

        return s;
    }
};
