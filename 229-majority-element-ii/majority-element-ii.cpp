class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        vector<int> res;
        unordered_map<int, int> cnt;
        for(auto num : nums) {
            cnt[num]++;
        }
        for(auto it : cnt) {
            if( it.second > n / 3 ){
                res.push_back(it.first);
            }
        }
        return res;
    }
};