class Solution {
public:
    int characterReplacement(string s, int k) {

        // main logic: total length (r-l+1) - maxfreq<=k 
        map<char,int> hmap;
        int l=0, r=0, maxfreq=0, maxlen=0;

        while(r<s.length()){
            hmap[s[r]]++;
            maxfreq=max(maxfreq, hmap[s[r]]);

            if((r-l+1)-maxfreq<=k){
                maxlen=max(maxlen, r-l+1);
            }
            else{
                hmap[s[l]]--;
                l++;
            }
            r++;

        }
        return maxlen;
    }
};
