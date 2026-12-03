class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int totalGroups = m;
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = totalGroups++;
            }
        }

        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupAdj(totalGroups);
        vector<int> groupIndegree(totalGroups, 0);

        for (int curr = 0; curr < n; ++curr) {
            for (int prev : beforeItems[curr]) {
                itemAdj[prev].push_back(curr);
                itemIndegree[curr]++;

                if (group[prev] != group[curr]) {
                    groupAdj[group[prev]].push_back(group[curr]);
                    groupIndegree[group[curr]]++;
                }
            }
        }

        vector<int> sortedGroups = topoSort(groupAdj, groupIndegree);
        vector<int> sortedItems = topoSort(itemAdj, itemIndegree);

        if (sortedGroups.empty() || sortedItems.empty()) {
            return {};
        }

        vector<vector<int>> itemsInGroup(totalGroups);
        for (int item : sortedItems) {
            itemsInGroup[group[item]].push_back(item);
        }

        vector<int> result;
        result.reserve(n);
        for (int grp : sortedGroups) {
            for (int item : itemsInGroup[grp]) {
                result.push_back(item);
            }
        }

        return result;
    }

private:
    vector<int> topoSort(const vector<vector<int>>& adj, vector<int>& indegree) {
        int size = adj.size();
        queue<int> q;
        for (int i = 0; i < size; ++i) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> order;
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            order.push_back(curr);

            for (int next : adj[curr]) {
                if (--indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        return order.size() == size ? order : vector<int>{};
    }
};
