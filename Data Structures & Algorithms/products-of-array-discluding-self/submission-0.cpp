class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> output;
        int pf;

        for(int i=0;i<nums.size(); i++){
            if (i==0){
                output.push_back(1);
            }
            else{
                output.push_back(nums[i-1]*output[i-1]);
            }
        }

        for(int j=nums.size()-1; j>=0; j--){
            if(j==nums.size()-1){
                pf=1;
                output[j]=output[j]*pf;
            }
            else{
                pf*=nums[j+1];
                output[j]*=pf;
            }
        }

        return output;
    }
};
