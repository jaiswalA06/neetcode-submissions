class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> s(nums.begin(),nums.end());
        int k=0, kmax=0, curr;

        for(int x: s){
            if(s.contains(x-1)){
                continue;
            }
            curr=x;
            k=1;
            while(s.find(curr+1)!=s.end()){
                k++;
                curr++;
            }
            kmax=max(kmax,k);
        }
        return kmax;

    }
};
