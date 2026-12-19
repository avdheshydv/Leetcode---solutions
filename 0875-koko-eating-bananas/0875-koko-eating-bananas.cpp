
class Solution {
public:
    int minEatingSpeed(vector<int>& nums, int h) {

        int low = 1;
        int high = *max_element(nums.begin(), nums.end());

        int ans = high;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            long long totalHours = 0;

            for (int i = 0; i < nums.size(); i++) {

                totalHours += nums[i] / mid;

                if (nums[i] % mid != 0) {
                    totalHours++;
                }
            }

            if (totalHours <= h) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};