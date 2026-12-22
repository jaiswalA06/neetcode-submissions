class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        //BETTER APPROACH
        map<int,int> hmap;

        for(int i=0; i<nums.size(); i++){
            if(hmap.find(nums[i])!=hmap.end() && abs(hmap[nums[i]]-i)<=k){
                return true;
            }
            else{
                hmap[nums[i]]=i;
            }
        }
        
        return false;

    }
};