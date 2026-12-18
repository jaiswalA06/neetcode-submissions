class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // prefix sum 
        int prefix=0, count=0;
        int len=nums.size();
        map<int,int> prefixSum;

        for(int i=0; i<len; i++){
            prefix+=nums[i];
            if(prefix==k){
                count++;
            }
            if(prefixSum.find(prefix-k)!=prefixSum.end()){
                count+=prefixSum[prefix-k];
            }
            
            prefixSum[prefix]++;
        }
        return count;
    }
    
};