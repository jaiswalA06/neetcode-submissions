class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix="";

        if(strs.empty()){
            return prefix;
        }

        const string& first=strs.front();

        for(int i=0;i<first.length();i++){
            for(int j=1; j<strs.size(); j++){
                if(i>=strs[j].length() || first[i]!=strs[j][i]){
                    return prefix;
                }
            }
            prefix=first.substr(0,i+1);
        }

        return prefix;
    }
};