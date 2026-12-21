class Solution {
public:
    int maxArea(vector<int>& heights) {
        int start = 0, end = heights.size()-1;
        int a_max=0, area, h;

        while(start<end){
            h=min(heights[start], heights[end]);
            area= h*(end-start);
            a_max=max(a_max, area );

            if(heights[start]<heights[end]){
                start++;
            }
            else if(heights[start]>heights[end]){
                end--;
            }
            else{
                start++; end--;
            }
        }

        return a_max;
    }
};
