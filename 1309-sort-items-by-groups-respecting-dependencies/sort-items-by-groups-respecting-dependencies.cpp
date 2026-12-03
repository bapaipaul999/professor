
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree) {

        queue<int> q;
        vector<int> ans;

        for(int i = 0; i < indegree.size(); i++) {
            if(indegree[i] == 0)
                q.push(i);
        }

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int nei : adj[node]) {

                indegree[nei]--;

                if(indegree[nei] == 0)
                    q.push(nei);
            }
        }

        if(ans.size() != indegree.size())
            return {};

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1)
                group[i] = m++;
        }

        // Group graph
        vector<vector<int>> groupAdj(m);
        vector<int> groupIndegree(m, 0);

        // Item graph
        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        for(int i = 0; i < n; i++) {

            for(int prev : beforeItems[i]) {

                // Item dependency
                itemAdj[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency
                if(group[prev] != group[i]) {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topologically sort groups
        vector<int> groupOrder =
            topoSort(groupAdj, groupIndegree);

        if(groupOrder.empty())
            return {};

        // Topologically sort items
        vector<int> itemOrder =
            topoSort(itemAdj, itemIndegree);

        if(itemOrder.empty())
            return {};

        // Store items according to their groups
        vector<vector<int>> orderedItems(m);

        for(int item : itemOrder) {
            orderedItems[group[item]].push_back(item);
        }

        // Construct final answer
        vector<int> ans;

        for(int g : groupOrder) {
            for(int item : orderedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
