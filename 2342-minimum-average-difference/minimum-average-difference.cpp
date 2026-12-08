class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        long long totalSum = 0;
        long long leftSum = 0;
        int result = 0;
        long long minDiff = LLONG_MAX;

        for( int i=0 ; i < nums.size() ; i++) {
            totalSum += nums[i];
        }

        for( int i=0 ; i < nums.size() ; i++) {
            leftSum += nums[i];
            long long leftAvg = leftSum / (i + 1);
            long long rightSum = totalSum - leftSum;
            long long rightCount = nums.size() - i - 1;
            long long rightAvg = 0;

            if (rightCount != 0) {
                rightAvg = rightSum / rightCount;
            }
            long long diff = abs(leftAvg - rightAvg);
            if(diff < minDiff) {
                minDiff = diff;
                result = i;
            }
        }
        return result;
    }
};
           
            
