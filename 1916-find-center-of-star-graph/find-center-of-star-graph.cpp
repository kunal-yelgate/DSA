class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> frq;
        for(int i=0 ; i < edges.size() ; i++) {
            frq[edges[i][0]]++;
            frq[edges[i][1]]++;
        }
        for(auto it : frq) {
            if(it.second == edges.size()) {
                return it.first;
            }
        }
        return 0;
    }
};