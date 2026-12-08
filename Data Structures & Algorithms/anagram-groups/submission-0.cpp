#include<array>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        map<array<int,26>, vector<string>> resmap;

        for(string str: strs){
            array<int,26> freq={0};

            for(int i=0;i<str.length();i++){
                freq[str[i]-'a']++;
            }

            resmap[freq].push_back(str);

        }

        for (auto it:resmap){
            res.push_back(it.second);
        }

        return res;
        
    }
};
