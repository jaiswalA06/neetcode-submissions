class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;

        sort(nums.begin(),nums.end());
        int k=0;
        vector<int> seqLen;

        for(int i=1;i<nums.size();i++){
            if(nums[i]-nums[i-1]==1){
                k++;
            }
            else if(nums[i]-nums[i-1]>1){
                seqLen.push_back(k+1);
                k=0;
            }

            else{
                continue;
            }
        }
        seqLen.push_back(k+1);

        int k_max=*max_element(seqLen.begin(),seqLen.end());
        return k_max;
    }
};
