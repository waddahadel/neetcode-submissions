class Solution {
public:
    unordered_set<int> visited;
    unordered_set<int> unique;

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        
        for (auto e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

       
        if (!asyclic(0, -1, adj)) return false;

        return n == unique.size();
    }

    bool asyclic(int curr_node, int parent, vector<vector<int>>& adj_list) {
        if (visited.count(curr_node) > 0) return false;

        visited.insert(curr_node);
        unique.insert(curr_node); 

        for (int node : adj_list[curr_node]) {
            if (node == parent) continue; 
            if (!asyclic(node, curr_node, adj_list)) return false;
        }
       
        return true;
    }
};