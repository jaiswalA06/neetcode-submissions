class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int s1=0, s2=0;

        while(s1<m and s2<n){
            if(nums1[s1]<nums2[s2]){
                s1++;
            }
            else{
                for(int i = m; i>s1; i--){
                    nums1[i]=nums1[i-1];
                }
                nums1[s1]=nums2[s2];
                s2++; m++;
            }
        }

        while(s2<n){
            nums1[s1]=nums2[s2];
            s1++;
            s2++;
        }

    }
};