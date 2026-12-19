class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int c,d;
        long long val;
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;

        int n = nums.size();

        if(n < 4) return ans;

        for(int a=0; a < n-3; a++){
            if(a > 0 && nums[a] == nums[a-1]){
                continue;
            }
            for(int b=a+1; b<n-2; b++){
                if (b>a+1 && nums[b]==nums[b-1]){
                    continue;
                }
                val= (long long)target-(nums[a]+nums[b]);
                c=b+1; 
                d=n-1;

                while(c<d){
                    if(nums[c]+nums[d]>val){
                        d--;
                    }
                    else if(nums[c]+nums[d]<val){
                        c++;
                    }
                    else{
                        ans.push_back({nums[a],nums[b],nums[c],nums[d]});
                        c++;
                        d--;

                        while(c<d && nums[c]==nums[c-1]){
                            c++;
                        }
                        while(c<d && nums[d]==nums[d+1]){
                            d--;
                        }

                    }
                }
            }

        }
        return ans;
    }
};