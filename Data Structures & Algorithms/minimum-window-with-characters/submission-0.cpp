class Solution {
public:
    string minWindow(string s, string t) {
        map<char,int> map1;
        int r=0, l=0, minlen=INT_MAX, count=0, stindex=-1;

        if(s.empty() || t.empty()){
            return "";
        }
        
        for(int i=0; i<t.length();i++){
            map1[t[i]]++;
        }

        while(r<s.length()){
            if(map1[s[r]]>0){
                count++;
                map1[s[r]]--;

                while(count==t.length()){
                    if(r-l+1<minlen){
                        minlen=r-l+1;
                        stindex=l; 
                    }
                    map1[s[l]]++;
                    if(map1[s[l]]>0){
                        count--;
                    }
                    l++;     
                }
            }
            else{
                map1[s[r]]--;
            }
            r++;          
        }

        return stindex==-1?"":s.substr(stindex, minlen);
        
    }
};
