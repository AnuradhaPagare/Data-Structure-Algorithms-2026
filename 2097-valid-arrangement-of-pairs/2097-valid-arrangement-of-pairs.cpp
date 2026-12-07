class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> outDegree, inDegree;
        
        for (const auto& pair : pairs) {
            adj[pair[0]].push_back(pair[1]);
            outDegree[pair[0]]++;
            inDegree[pair[1]]++;
        }
        
        int startNode = pairs[0][0];
        for (const auto& [node, out] : outDegree) {
            if (out - inDegree[node] == 1) {
                startNode = node;
                break;
            }
        }
        
        vector<int> path;
        vector<int> stk = {startNode};
        
        while (!stk.empty()) {
            int curr = stk.back();
            if (!adj[curr].empty()) {
                int nextNode = adj[curr].back();
                adj[curr].pop_back();
                stk.push_back(nextNode);
            } else {
                path.push_back(curr);
                stk.pop_back();
            }
        }
        
        reverse(path.begin(), path.end());
        
        vector<vector<int>> result;
        result.reserve(pairs.size());
        for (size_t i = 0; i < path.size() - 1; ++i) {
            result.push_back({path[i], path[i + 1]});
        }
        
        return result;
    }
};
