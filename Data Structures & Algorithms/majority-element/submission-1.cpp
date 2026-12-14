class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int> freq;
        int threshold=nums.size()/2;
        for(int i:nums){
            freq[i]++;
        }

        for(auto it:freq){
            if(it.second>threshold)
                return it.first;
        }
        return 0;
    }
};