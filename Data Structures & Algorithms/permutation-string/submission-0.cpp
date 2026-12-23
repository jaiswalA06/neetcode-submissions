class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        int l=0,len1=s1.length(), len2=s2.length(), r=len1-1, flag;
        int freq1[26]={0};

        if(len1>len2){
            return false;
        }

        for(int i=0; i<len1;i++){
            freq1[s1[i]-'a']++;
        }

        while(r< len2){
            int freq2[26]={0};
            flag=1;
            for(int i=l; i<=r; i++){
                freq2[s2[i]-'a']++;
            }

            for(int i=0; i<len1;i++){
                if(freq1[s1[i]-'a']!=freq2[s1[i]-'a']){
                    flag=0;
                    break;
                }
            }
            if(flag==1){
                return true;
            }
            l++; r++;

        }

        return false; 


    }
};
