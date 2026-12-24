class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l=0, r=0, len=nums.size(), minlen=INT_MAX;
        int sum=nums[r];

        while(r<len){
            if(sum>=target){
                minlen=min(minlen, r-l+1);
                sum-=nums[l];
                l++;
            }
            if(sum<target){
                r++;
                if(r<len){
                    sum+=nums[r];
                }
                
            }
        }

        return minlen==INT_MAX? 0:minlen;
    }
};