class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> hmap;
        vector<int> k_freq;

        for(auto it: nums){
            hmap[it]++;
        }

        for(int i=k;i>0;i--){
            auto it = max_element(hmap.begin(), hmap.end(),
            [](const auto &a, const auto &b) {
                return a.second < b.second;
            });

            k_freq.push_back(it->first);
            hmap.erase(it);
        }

        return k_freq;
    }
};
