
class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {

        vector<int> arr(nums.size());

        arr[0] = nums[0];

        for(int i = 1; i < nums.size(); i++) {
            arr[i] = arr[i-1] + nums[i];
        }

        int totalsum = arr[arr.size()-1];

        for(int i = 0; i < arr.size(); i++) {

            int leftsum = (i == 0) ? 0 : arr[i-1];

            int rightsum = totalsum - arr[i];

            if(leftsum == rightsum) {
                return i;
            }
        }

        return -1;
    }
};
