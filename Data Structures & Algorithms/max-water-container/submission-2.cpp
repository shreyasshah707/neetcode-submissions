class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0;
        int r=heights.size()-1;
        int area=0;
        while(l<r){
            int height=min(heights[l], heights[r]);
            area=max(area, (r-l)*height);
            if(heights[l]<heights[r]){
                l++;
            }else{
                r--;
            }
        }
        return area;
    }
};
