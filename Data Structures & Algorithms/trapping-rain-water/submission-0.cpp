class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size(), leftmax=height[0], rightmax=height[n-1];
        int water=0;
        vector<int> rmax(n);
        vector<int> lmax;

        lmax.push_back(height[0]);
        for(int i=1; i<n; i++){
            leftmax=max(leftmax, height[i]);
            lmax.push_back(leftmax);
        }

        rmax[n-1]=height[n-1];
        for(int i=n-2; i>=0; i--){
            rightmax=max(rightmax, height[i]);
            rmax[i]=rightmax;
        }

        for(int i=0; i<n;i++){
            water+=min(lmax[i],rmax[i])-height[i];
        }

        return water;
    }
};
