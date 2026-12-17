class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        map<int,int> hmap;
        vector<int> ans;
        int n=nums.size();

        for(int i: nums){
            hmap[i]++;
        }

        for(auto it: hmap){
            if(it.second> n/3){
                ans.push_back(it.first);
            }
        }

        return ans;

    }
};