class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> freq;

        for(auto b : bulbs) {
            freq[b]++;
        }

        vector<int> res;
        for(auto& [bulbs, count]: freq) {
            if(count % 2 != 0 ) {
                res.push_back(bulbs);
            }
        }
        sort(res.begin(), res.end());
        return res;
    }
};