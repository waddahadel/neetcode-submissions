class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        unordered_map<int,int> incoming_edges;
        unordered_map<int,int> outgoing_edges;

        for(int i = 0; i < trust.size(); i++){
            outgoing_edges[trust[i][0]]++;
            incoming_edges[trust[i][1]]++;
        }

        for(int i = 1; i <= n ; i++){
            if(outgoing_edges[i] == 0 
            && incoming_edges[i] == n - 1
            ) return i;
        }

        return -1;

    }
};