class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int left=0;
        int ans=INT_MAX;
        int sum=0;
        for(int right=0;right<n;right++){
            sum+=nums[right];
            while(sum>=target){
                int len=right-left+1;
                ans=min(len,ans);
                sum -= nums[left];
                left++;
            }
        }
        return ans==INT_MAX?0:ans;
    }
};