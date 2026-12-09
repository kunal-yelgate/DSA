class Solution {
public:

    int search(vector<int>&nums, int target, bool findit){
        int ans = -1;
        int left = 0;
        int right = nums.size() - 1;
        while( left <= right) {
            int mid = left + ( right - left ) / 2;
           
            if(nums[mid] == target) {
                ans = mid;

                if(findit) {
                    right = mid - 1;
                }
                else{
                    left = mid + 1;
                }
            }
            else if( nums[mid] < target ) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
      int frist = search(nums, target, true);
      int last = search(nums, target, false);
      return {frist , last};
    }
};