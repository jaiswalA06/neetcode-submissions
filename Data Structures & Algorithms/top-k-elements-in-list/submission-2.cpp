class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> hmap;
        vector<int> k_freq;

        for(auto it: nums){
            hmap[it]++;
        }

        vector<pair<int,int>> vec(hmap.begin(),hmap.end());

        sort(vec.begin(),vec.end(), [](auto& a,auto& b){
            return a.second>b.second;
        });

        for(int i=0;i<k;i++){
            k_freq.push_back(vec[i].first);
        }

        return k_freq;

    }
};
