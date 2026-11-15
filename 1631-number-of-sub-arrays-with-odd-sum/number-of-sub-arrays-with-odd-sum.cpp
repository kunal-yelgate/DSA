class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        int sum = 0;
        int result = 0;
        int evenCount = 1;
        int oddCount = 0;
       
       for(int num : arr) {
            sum = (sum + num) % 2;
            if(sum == 1) {
                result = (result + evenCount) % MOD;
                oddCount++;
            } else {
                result = (result + oddCount) % MOD;
                evenCount++;
            }
        }
        return result;
    }
};