class Solution {
public:
    int maxArea(vector<int>& heights) {
        int area=0;
        for(int i=0; i<heights.size(); i++){
            for(int j=i+1; j<heights.size(); j++){
                int width=j-i;
                int height=min(heights[j], heights[i]);
                area=max(area, width*height);
            }
        }
        return area;
    }
};
