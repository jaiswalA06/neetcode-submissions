class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> set1;
        int l=0, r=0, lenmax=1;

        if(s==""){
            return 0;
        }

        while(r<s.length()){
            if(set1.find(s[r])==set1.end()){
                set1.insert(s[r]);
                r++;
            }
            else{
                while(set1.find(s[r])!=set1.end()){
                    set1.erase(s[l]);
                    l++;
                }
            }

            lenmax=max(lenmax, r-l);
        }

        return lenmax;
    }
};
