class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int n = nums.size();

        vector<int> arr(n);

        arr[0] = nums[0];

        for(int i = 1; i < n; i++) {
            arr[i] = arr[i-1] + nums[i];
        }

        int totalSum = arr[n-1];

        for(int i = 0; i < n; i++) {

            int leftSum = (i == 0) ? 0 : arr[i-1];

            int rightSum = totalSum - arr[i];

            if(leftSum == rightSum) {
                return i;
            }
        }

        return -1;
    }
};