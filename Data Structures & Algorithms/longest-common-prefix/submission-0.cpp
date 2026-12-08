class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix="";

        if(strs.empty()){
            return prefix;
        }

        const string& first=strs.front();

        for(int i=0;i<first.length();i++){
            for(string str:strs){
                if(i>=str.length() || first[i]!=str[i]){
                    return prefix;
                }
            }
            prefix=first.substr(0,i+1);
        }

        return prefix;
    }
};