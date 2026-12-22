class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
    //BRUTE FORCE 
        for(int i=0; i<nums.size()-1;i++){
            for(int j=i+1; j<nums.size(); j++){
                if(j-i>k){
                    break;
                }

                else{
                    if(nums[i]==nums[j]){
                        return true;
                    }
                }
            }
        }

        return false;
    }
};