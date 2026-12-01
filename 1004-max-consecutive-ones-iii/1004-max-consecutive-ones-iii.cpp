class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left=0;
        int maximum=0;
        int sum=0;
        for(int right=0; right<nums.size(); right++){
            sum+=nums[right];
            while(sum+k<right-left+1){
                sum=sum-nums[left];
                left++;
            }
         maximum=max(maximum,right-left+1);
        }
        return maximum;
    }
};