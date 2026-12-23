class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char,int> mp;
        int l=0, r=0, maxlen=0;

        while(r<s.length()){
            if(mp.find(s[r])==mp.end() || mp[s[r]]<l){
                mp[s[r]]=r;
            }
            else{
                l=mp[s[r]]+1;
                mp[s[r]]=r;
            }

            maxlen=max(maxlen, r-l+1);
            r++;
        }

        return maxlen;

    }
};
